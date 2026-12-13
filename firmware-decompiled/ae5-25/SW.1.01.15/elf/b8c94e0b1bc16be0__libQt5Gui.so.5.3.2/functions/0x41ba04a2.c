// 功能：功能未能确认；检查条件 *param_1 == 1。
// 名称：FUN_41ba04a2
// 地址：0x41ba04a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba04a2(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (*param_1 == 1) {
    if (*(int *)(param_1[1] + 4) == 0) {
      FUN_41ba03f8(param_1 + 1);
    }
    piVar1 = (int *)FUN_41ba0484(param_1 + 1);
    iVar2 = param_1[3];
    iVar3 = param_1[4];
    iVar4 = param_1[5];
    *piVar1 = param_1[2];
    piVar1[1] = iVar2;
    piVar1[2] = iVar3;
    piVar1[3] = iVar4;
  }
  return;
}
