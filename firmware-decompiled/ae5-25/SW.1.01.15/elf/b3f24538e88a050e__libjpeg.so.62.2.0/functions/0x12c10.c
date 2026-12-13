// 功能：将调用转交给 jpeg_destroy，不传入参数。
// 名称：jpeg_destroy_compress
// 地址：0x12c10
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_destroy_compress(void)

{
  jpeg_destroy();
  return;
}
