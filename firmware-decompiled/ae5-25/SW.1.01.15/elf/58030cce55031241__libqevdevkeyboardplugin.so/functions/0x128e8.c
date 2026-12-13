// 功能：功能未能确认；通过 *piVar1 + 0x10 处的函数指针间接调用。
// 名称：FUN_000128e8
// 地址：0x128e8
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void FUN_000128e8(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = param_1 + 0x10;
  piVar1 = (int *)FUN_00012c90(iVar2,param_2,0);
  if (*piVar1 == *(int *)(param_1 + 0x10)) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) != 0) {
    piVar1 = (int *)FUN_00012c90(iVar2,param_2,0);
    if (*piVar1 != *(int *)(param_1 + 0x10)) {
      piVar1 = *(int **)(*piVar1 + 0xc);
      goto LAB_00012908;
    }
  }
  piVar1 = (int *)0x0;
LAB_00012908:
  FUN_00012d68(iVar2,param_2);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001291c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x10))(piVar1);
  return;
}
