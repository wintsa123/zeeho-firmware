// 功能：功能未能确认；可见对 offsetFromUtc 的调用。
// 名称：utcOffset
// 地址：0x414f3a1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::utcOffset() const */

void QDateTime::utcOffset(void)

{
  QDateTime *in_r0;

  offsetFromUtc(in_r0);
  return;
}
