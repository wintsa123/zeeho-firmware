// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414dc7d4、open64、fcntl、__errno_location、FUN_414d7bbc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_415ba6a4
// 地址：0x415ba6a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415ba6a4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int *piVar1;
  undefined4 uVar2;
  char *__file;
  int local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  FUN_414dc7d4(&local_1c,param_1,param_3,param_4,param_1);
  __file = (char *)(*(int *)(local_1c + 0xc) + local_1c);
  do {
    __fd = open64(__file,0x800c2,0x1a0);
    if (__fd != -1) {
      fcntl(__fd,2,1);
      break;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  FUN_414d7bbc(&local_1c);
  if (__fd == -1) {
    piVar1 = __errno_location();
    uVar2 = 0;
    if (*piVar1 != 0x11) {
      uVar2 = 0xffffffff;
    }
  }
  else {
    close(__fd);
    uVar2 = 1;
  }
  return uVar2;
}
