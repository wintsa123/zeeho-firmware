// 功能：功能未能确认；可见对 QBrush::QBrush 的调用。
// 名称：FUN_41b4ca64
// 地址：0x41b4ca64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QBrush * FUN_41b4ca64(QBrush *param_1,QBrush *param_2)

{
  QBrush::QBrush(param_1,param_2);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  return param_1;
}
