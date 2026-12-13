// 功能：功能未能确认；通过 *piVar4 + 4 处的函数指针间接调用。
// 名称：FUN_41afd48c
// 地址：0x41afd48c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afd48c(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = param_2[3];
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x10) = param_2[4];
  }
  iVar3 = param_2[4];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0xc) = iVar2;
  }
  if ((undefined4 *)param_1[1] == param_2) {
    param_1[1] = param_2[3];
  }
  iVar2 = param_2[2];
  if ((undefined4 *)*param_1 == param_2) {
    *param_1 = iVar3;
  }
  uVar1 = *param_2;
  piVar4 = (int *)param_2[1];
  param_1[4] = param_1[4] - iVar2;
  FUN_41afd412(param_1 + 2,uVar1);
  if (piVar4 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41afd4d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 4))(piVar4);
  return;
}
