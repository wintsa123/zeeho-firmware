// 功能：将调用转交给 _lzo1c_do_compress，不传入参数。
// 名称：lzo1c_99_compress
// 地址：0x18d40
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

void lzo1c_99_compress(void)

{
  _lzo1c_do_compress();
  return;
}
