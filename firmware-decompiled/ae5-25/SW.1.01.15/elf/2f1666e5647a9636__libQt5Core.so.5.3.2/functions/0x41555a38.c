// 功能：功能未能确认；可见对 QFileDevice::size 的调用。
// 名称：size
// 地址：0x41555a38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::size() const */

void QFile::size(void)

{
  QFileDevice *in_r0;

  QFileDevice::size(in_r0);
  return;
}
