// 功能：通过过程链接表转发对 QImage::copy 的调用。
// 名称：copy
// 地址：0x17f94
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::copy(QRect *param_1)

{
  copy(param_1);
  return;
}
