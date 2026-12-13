// 功能：_Rb_tree：返回尾后迭代器。
// 名称：end
// 地址：0x2189f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned long long, unsigned long long, std::_Identity<unsigned long long>,
   std::less<unsigned long long>, std::allocator<unsigned long long> >::end() const */

undefined4 __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::end(_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
      *this)

{
  undefined4 local_c;

  _Rb_tree_const_iterator<unsigned_long_long>::_Rb_tree_const_iterator
            ((_Rb_tree_const_iterator<unsigned_long_long> *)&local_c,
             (_Rb_tree_node_base *)(this + 4));
  return local_c;
}
