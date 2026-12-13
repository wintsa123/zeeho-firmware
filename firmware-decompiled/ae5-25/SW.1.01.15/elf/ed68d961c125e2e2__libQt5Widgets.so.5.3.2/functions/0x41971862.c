// 功能：功能未能确认；可见调用方 QGraphicsScene::addItem。
// 名称：FUN_41971862
// 地址：0x41971862
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41971862(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_4188b288();
  iVar1 = *param_1;
  param_1[1] = 0;
  iVar2 = *(int *)(iVar1 + 0xc);
  param_1[2] = iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4;
  param_1[3] = iVar1 + 0x10 + iVar2 * 4;
  return param_1;
}
