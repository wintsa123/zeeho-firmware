// 功能：通过过程链接表转发对 std::_Rb_tree::_M_insert_ 的调用。
// 名称：_M_insert_<unsigned_long_long,std::_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::_Alloc_node>
// 地址：0x15eaa0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::
_M_insert_<unsigned_long_long,std::_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::_Alloc_node>
          (_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
           *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,ulonglong *param_3,
          _Alloc_node *param_4)

{
  _M_insert_<unsigned_long_long,std::_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::_Alloc_node>
            (this,param_1,param_2,param_3,param_4);
  return;
}
