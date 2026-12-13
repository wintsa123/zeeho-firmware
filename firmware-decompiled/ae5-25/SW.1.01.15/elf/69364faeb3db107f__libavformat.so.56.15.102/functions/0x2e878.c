// 功能：将调用转交给 avio_seek，不传入参数。
// 名称：avio_skip
// 地址：0x2e878
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avio_skip(void)

{
  avio_seek();
  return;
}
