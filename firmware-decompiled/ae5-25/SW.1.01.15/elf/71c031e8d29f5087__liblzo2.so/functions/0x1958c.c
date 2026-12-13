// 功能：将调用转交给 lzo1c_999_compress_callback，不传入参数。
// 名称：lzo1c_999_compress
// 地址：0x1958c
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

void lzo1c_999_compress(void)

{
  lzo1c_999_compress_callback();
  return;
}
