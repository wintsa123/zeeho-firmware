// 功能：_Rb_tree：返回起始迭代器。
// 名称：begin
// 地址：0x21970a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned long long, unsigned long long, std::_Identity<unsigned long long>,
   std::less<unsigned long long>, std::allocator<unsigned long long> >::begin() */

undefined4 __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::begin(_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
        *this)

{
  undefined4 local_c;

  _Rb_tree_iterator<unsigned_long_long>::_Rb_tree_iterator
            ((_Rb_tree_iterator<unsigned_long_long> *)&local_c,*(_Rb_tree_node_base **)(this + 0xc))
  ;
  return local_c;
}
