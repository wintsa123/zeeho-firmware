// 功能：功能未能确认；可见对 QSimpleDrag::QSimpleDrag 的调用。
// 名称：drag
// 地址：0x41adad64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformIntegration::drag() const */

QSimpleDrag * QPlatformIntegration::drag(void)

{
  QSimpleDrag *this;

  if (DAT_41bfa7a8 == (QSimpleDrag *)0x0) {
    this = operator_new(0x2c);
    QSimpleDrag::QSimpleDrag(this);
    DAT_41bfa7a8 = this;
  }
  return DAT_41bfa7a8;
}
