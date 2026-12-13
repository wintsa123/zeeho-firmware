// 功能：功能未能确认；可见对 toUtf8_helper 的调用。
// 名称：toUtf8
// 地址：0x414d38f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toUtf8() const */

void QString::toUtf8(void)

{
  QString *in_r0;
  QString *in_r1;

  toUtf8_helper(in_r0,in_r1);
  return;
}
