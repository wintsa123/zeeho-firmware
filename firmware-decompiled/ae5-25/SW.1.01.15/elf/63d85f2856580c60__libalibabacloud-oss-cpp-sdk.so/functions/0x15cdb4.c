// 功能：通过过程链接表转发对 std::vector::_Temporary_value::~_Temporary_value 的调用。
// 名称：~_Temporary_value
// 地址：0x15cdb4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_Temporary_value::~_Temporary_value
          (_Temporary_value *this)

{
  ~_Temporary_value(this);
  return;
}
