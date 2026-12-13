// 功能：将调用转交给 fastlz_decompress，不传入参数。
// 名称：direct_fastlz_decompress
// 地址：0x17410
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_fastlz_decompress(void)

{
  fastlz_decompress();
  return;
}
