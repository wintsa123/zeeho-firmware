// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open、__fxstat64、coprocessor_movefromRt、close、fchdir，操作全局量 LAB_41e0131a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e012d4
// 地址：0x41e012d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e012d4(int *param_1,int *param_2,int param_3,char *param_4)

{
  int iVar1;
  int __fildes;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 local_80;

  if (param_3 < 0) {
    __fildes = open(param_4,0);
    if (__fildes < 0) {
      return -1;
    }
    iVar1 = __fxstat64(3,__fildes,&local_80);
    if (iVar1 != 0) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar2 = -1;
      uVar3 = *(undefined4 *)((undefined *)0x8 + iVar1);
      close(__fildes);
      goto LAB_41e0131a;
    }
  }
  else {
    iVar1 = __fxstat64(3,param_3,&local_80);
    __fildes = param_3;
    if (iVar1 != 0) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar2 = -1;
      uVar3 = *(undefined4 *)((undefined *)0x8 + iVar1);
      goto LAB_41e0131a;
    }
  }
  if ((param_2[1] == local_80.st_dev._4_4_ && *param_2 == (int)local_80.st_dev) &&
     (param_1[1] == local_80.st_ino._4_4_ && *param_1 == (int)local_80.st_ino)) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = fchdir(__fildes);
    uVar3 = *(undefined4 *)((undefined *)0x8 + iVar1);
  }
  else {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = -1;
    uVar3 = 2;
    *(undefined4 *)((undefined *)0x8 + iVar1) = 2;
  }
  if (param_3 < 0) {
    close(__fildes);
  }
LAB_41e0131a:
  *(undefined4 *)((undefined *)0x8 + iVar1) = uVar3;
  return iVar2;
}
