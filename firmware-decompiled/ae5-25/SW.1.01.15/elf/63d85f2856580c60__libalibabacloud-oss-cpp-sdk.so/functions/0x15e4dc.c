// 功能：通过过程链接表转发对 std::_Rb_tree::begin 的调用。
// 名称：begin
// 地址：0x15e4dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::begin(_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
        *this)

{
  begin(this);
  return;
}
