// 功能：功能未能确认；可见对 QBrush::QBrush 的调用。
// 名称：FUN_41b4e320
// 地址：0x41b4e320
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QBrush * FUN_41b4e320(QBrush *param_1,QBrush *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  QBrush::QBrush(param_1,param_2);
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 8) = uVar2;
  FUN_41ad6a76();
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  return param_1;
}
