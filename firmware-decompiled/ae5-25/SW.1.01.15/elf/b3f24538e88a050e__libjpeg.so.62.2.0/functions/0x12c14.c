// 功能：将调用转交给 jpeg_abort，不传入参数。
// 名称：jpeg_abort_compress
// 地址：0x12c14
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_abort_compress(void)

{
  jpeg_abort();
  return;
}
