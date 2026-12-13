// 功能：功能未能确认；可见对 QImage 的调用。
// 名称：FUN_41aff950
// 地址：0x41aff950
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImage * FUN_41aff950(QImage *param_1)

{
  QImage::~QImage(param_1);
  return param_1;
}
