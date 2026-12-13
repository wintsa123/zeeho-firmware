// 功能：功能未能确认；函数体调用了 FUN_0002fb48、FUN_0002f488。
// 名称：FUN_000355ac
// 地址：0x355ac
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000355ac(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  int *piVar2;

  iVar1 = FUN_0002fb48(param_1 + 0xc);
  do {
    if (iVar1 == 0) {
LAB_000355d8:
      FUN_0002f488("could not find timeout %p to remove\n",param_2);
      return;
    }
    piVar2 = *(int **)(iVar1 + 8);
    if (*(int *)(iVar1 + 4) == *(int *)(param_1 + 0xc)) {
      if (param_2 == *piVar2) {
LAB_000355e6:
        FUN_0002fae8(param_1 + 0xc,iVar1);
        iVar1 = *(int *)(param_1 + 0x10) + 1;
        *(int *)(param_1 + 0x10) = iVar1;
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
        FUN_000305a8(piVar2,extraout_r1,iVar1,param_4);
        return;
      }
      goto LAB_000355d8;
    }
    if (*piVar2 == param_2) goto LAB_000355e6;
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}
