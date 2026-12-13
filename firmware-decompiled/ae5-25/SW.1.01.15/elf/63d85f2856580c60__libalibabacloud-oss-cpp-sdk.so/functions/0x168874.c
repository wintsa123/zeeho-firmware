// 功能：通过过程链接表转发对 std::_Rb_tree::_M_get_Node_allocator 的调用。
// 名称：_M_get_Node_allocator
// 地址：0x168874
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_M_get_Node_allocator
          (_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
           *this)

{
  _M_get_Node_allocator(this);
  return;
}
