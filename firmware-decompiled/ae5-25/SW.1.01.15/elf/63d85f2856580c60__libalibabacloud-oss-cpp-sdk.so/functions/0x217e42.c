// 功能：set：插入元素。
// 名称：insert
// 地址：0x217e42
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::set<unsigned long long, std::less<unsigned long long>, std::allocator<unsigned long long>
   >::insert(unsigned long long&&) */

ulonglong *
std::set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::
insert(ulonglong *param_1)

{
  ulonglong *in_r2;
  _Rb_tree_iterator a_Stack_18 [4];
  bool abStack_14 [8];

  move<unsigned_long_long&>(in_r2);
  _Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
  ::_M_insert_unique<unsigned_long_long>((ulonglong *)a_Stack_18);
  pair<std::_Rb_tree_const_iterator<unsigned_long_long>,bool>::
  pair<std::_Rb_tree_iterator<unsigned_long_long>&,bool&,true>
            ((pair<std::_Rb_tree_const_iterator<unsigned_long_long>,bool> *)param_1,a_Stack_18,
             abStack_14);
  return param_1;
}
