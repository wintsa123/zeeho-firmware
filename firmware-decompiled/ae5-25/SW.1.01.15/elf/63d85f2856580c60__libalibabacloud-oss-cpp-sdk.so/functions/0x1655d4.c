// 功能：通过过程链接表转发对 std::vector::_M_default_initialize 的调用。
// 名称：_M_default_initialize
// 地址：0x1655d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_default_initialize
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1)

{
  _M_default_initialize(this,param_1);
  return;
}
