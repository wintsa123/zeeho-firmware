// 功能：通过过程链接表转发对 QAbstractButton::setText 的调用。
// 名称：setText
// 地址：0x63798
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAbstractButton::setText(QString *param_1)

{
  setText(param_1);
  return;
}
