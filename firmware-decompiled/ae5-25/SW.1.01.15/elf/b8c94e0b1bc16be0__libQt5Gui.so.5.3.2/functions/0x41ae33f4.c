// 功能：功能未能确认；可见对 QEvent 的调用。
// 名称：FUN_41ae33f4
// 地址：0x41ae33f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QEvent * FUN_41ae33f4(QEvent *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41ae33f4_1_41bf1048;
  QEvent::~QEvent(param_1);
  return param_1;
}
