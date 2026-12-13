// 功能：功能未能确认；可见调用方 QBlitterPaintEngine::drawImage。
// 名称：FUN_41b850b0
// 地址：0x41b850b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b850b0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_41ad8038(*param_2);
  iVar2 = FUN_41ad8038(param_2[1]);
  iVar3 = FUN_41ad8038(param_2[2]);
  iVar4 = FUN_41ad8038(param_2[3]);
  *param_1 = iVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar1 + iVar3 + -1;
  param_1[3] = iVar2 + iVar4 + -1;
  return param_1;
}
