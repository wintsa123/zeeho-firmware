// 功能：通过过程链接表转发对 QImage::detach 的调用。
// 名称：detach
// 地址：0x117d0
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::detach(void)

{
  detach();
  return;
}
