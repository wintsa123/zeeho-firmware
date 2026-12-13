// 功能：功能未能确认；可见对 sysconf、execv 的调用。
// 名称：FUN_000e6574
// 地址：0xe6574
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000e6574(char *param_1,char **param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined4 local_24 [2];

  iVar1 = FUN_000e3b3c();
  if (iVar1 < 0) {
    iVar2 = FUN_000e3604(iVar1,local_24);
    if (iVar2 != 0) {
      FUN_000e6f10("WARNING: failed to fork (errno %d)\n",local_24[0]);
    }
  }
  else if (iVar1 == 0) {
    if (param_3 != -1) {
      FUN_000e3670();
      FUN_000e3744(param_3,0);
      FUN_000e3670(param_3);
    }
    if (param_4 != -1) {
      FUN_000e3670(1);
      FUN_000e3744(param_4,1);
      FUN_000e3670(param_4);
    }
    if (param_5 != -1) {
      FUN_000e3670(2);
      FUN_000e3744(param_5,2);
      FUN_000e3670(param_5);
    }
    lVar3 = sysconf(4);
    if (2 < lVar3) {
      do {
        iVar1 = lVar3 + -1;
        FUN_000e3670(lVar3);
        lVar3 = iVar1;
      } while (iVar1 != 2);
    }
    execv(param_1,param_2);
                    /* WARNING: Subroutine does not return */
    FUN_000e3780(1);
  }
  if (param_3 != -1) {
    FUN_000e3670(param_3);
  }
  if (param_4 != -1) {
    FUN_000e3670(param_4);
  }
  if (param_5 != -1) {
    FUN_000e3670(param_5);
  }
  return iVar1;
}
