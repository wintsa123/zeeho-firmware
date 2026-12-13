// 功能：通过过程链接表转发对 QAbstractButton::isChecked 的调用。
// 名称：isChecked
// 地址：0x627c8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAbstractButton::isChecked(void)

{
  isChecked();
  return;
}
