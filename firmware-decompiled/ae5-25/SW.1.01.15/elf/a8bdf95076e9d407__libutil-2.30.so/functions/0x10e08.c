// 功能：实现 openpty：处理相关业务逻辑；调用 getpt、grantpt、unlockpt、ioctl、FUN_00010d84，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：openpty
// 地址：0x10e08
// 组件：libutil-2.30.so
// 反编译器：Ghidra 12.2

undefined4 openpty(int *param_1,int *param_2,char *param_3,termios *param_4,int param_5)

{
  int __fd;
  int iVar1;
  int iVar2;
  char *__ptr;
  undefined4 uVar3;
  char *local_102c;
  char local_1028 [4100];

  local_1028[0] = '\0';
  local_102c = local_1028;
  __fd = getpt();
  if (__fd == -1) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = grantpt(__fd);
    if (((iVar1 == 0) && (iVar1 = unlockpt(__fd), iVar1 == 0)) &&
       ((iVar1 = ioctl(__fd,0x5441,0x102), iVar1 != -1 ||
        ((iVar1 = FUN_00010d84(__fd,&local_102c), iVar1 == 0 &&
         (iVar1 = open(local_102c,0x102), iVar1 != -1)))))) {
      if (param_4 != (termios *)0x0) {
        tcsetattr(iVar1,2,param_4);
      }
      if (param_5 != 0) {
        ioctl(iVar1,0x5414,param_5);
      }
      *param_1 = __fd;
      *param_2 = iVar1;
      uVar3 = 0;
      __ptr = local_102c;
      if (param_3 != (char *)0x0) {
        if ((*local_102c == '\0') && (iVar2 = FUN_00010d84(__fd,&local_102c), iVar2 != 0)) {
          uVar3 = 0xffffffff;
          close(__fd);
          close(iVar1);
          __ptr = local_102c;
        }
        else {
          __ptr = local_102c;
          strcpy(param_3,local_102c);
        }
      }
    }
    else {
      uVar3 = 0xffffffff;
      close(__fd);
      __ptr = local_102c;
    }
    if (__ptr != local_1028) {
      free(__ptr);
    }
  }
  return uVar3;
}
