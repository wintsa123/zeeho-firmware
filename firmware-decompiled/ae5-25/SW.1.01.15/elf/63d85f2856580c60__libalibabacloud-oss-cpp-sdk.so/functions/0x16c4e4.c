// 功能：通过过程链接表转发对 std::ostream::operator<< 的调用。
// 名称：operator<<
// 地址：0x16c4e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::ostream::operator<<(ostream *this,_func_ostream_ptr_ostream_ptr *param_1)

{
  operator<<(this,param_1);
  return;
}
