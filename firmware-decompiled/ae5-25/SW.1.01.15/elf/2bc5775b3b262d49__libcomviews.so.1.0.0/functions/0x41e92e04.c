// 功能：通过过程链接表转发对 QPixmap::fill 的调用。
// 名称：fill
// 地址：0x41e92e04
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPixmap::fill(QColor *param_1)

{
  fill(param_1);
  return;
}
