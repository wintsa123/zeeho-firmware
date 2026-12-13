// 功能：通过过程链接表转发对 QRcode_free 的调用。
// 名称：QRcode_free
// 地址：0x41e93a10
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QRcode_free(void)

{
  QRcode_free();
  return;
}
