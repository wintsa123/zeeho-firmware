// 功能：功能未能确认；可见调用方 QTextLayout::draw。
// 名称：FUN_41b1e73a
// 地址：0x41b1e73a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b1e73a(QRectF *param_1,QRectF *param_2)

{
  undefined4 uVar1;

  if ((0.0 < *(float *)(param_2 + 8)) && (0.0 < *(float *)(param_2 + 0xc))) {
    uVar1 = QRectF::operator&(param_1,param_2);
    return uVar1;
  }
  return *(undefined4 *)param_1;
}
