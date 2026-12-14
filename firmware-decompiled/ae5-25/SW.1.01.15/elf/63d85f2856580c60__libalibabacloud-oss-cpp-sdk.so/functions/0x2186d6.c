// 功能：实现 _M_insert_unique<unsigned_long_long>：设置、写入或发送数据；调用 std::allocator<unsigned long long> >::_M_insert_unique<unsigned long long>、std::allocator<unsigned_long_long>> ::_M_insert_unique<unsigned_long_long>、operator、_M_get_insert_unique_pos、_Rb_tree_iterator，根…
// 名称：_M_insert_unique<unsigned_long_long>
// 地址：0x2186d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<unsigned long long>, bool> std::_Rb_tree<unsigned long long,
   unsigned long long, std::_Identity<unsigned long long>, std::less<unsigned long long>,
   std::allocator<unsigned long long> >::_M_insert_unique<unsigned long long>(unsigned long long&&)
    */

ulonglong *
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_M_insert_unique<unsigned_long_long>(ulonglong *param_1)

{
  ulonglong *puVar1;
  _Rb_tree *in_r1;
  type *in_r2;
  _Alloc_node a_Stack_30 [4];
  _Rb_tree_node_base *local_2c;
  _Rb_tree_node_base *local_28;
  _Identity<unsigned_long_long> a_Stack_24 [4];
  undefined4 local_20;
  bool local_19;
  _Rb_tree_iterator<unsigned_long_long> a_Stack_18 [7];
  bool local_11;

  _Identity<unsigned_long_long>::operator()(a_Stack_24,(ulonglong *)in_r2);
  _M_get_insert_unique_pos((ulonglong *)&local_2c);
  if (local_28 == (_Rb_tree_node_base *)0x0) {
    _Rb_tree_iterator<unsigned_long_long>::_Rb_tree_iterator(a_Stack_18,local_2c);
    local_11 = false;
    pair<std::_Rb_tree_iterator<unsigned_long_long>,bool>::
    pair<std::_Rb_tree_iterator<unsigned_long_long>,bool,true>
              ((pair<std::_Rb_tree_iterator<unsigned_long_long>,bool> *)param_1,
               (_Rb_tree_iterator *)a_Stack_18,&local_11);
  }
  else {
    _Alloc_node::_Alloc_node(a_Stack_30,in_r1);
    puVar1 = forward<unsigned_long_long>(in_r2);
    local_20 = _M_insert_<unsigned_long_long,std::_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::_Alloc_node>
                         ((_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
                           *)in_r1,local_2c,local_28,puVar1,a_Stack_30);
    local_19 = true;
    pair<std::_Rb_tree_iterator<unsigned_long_long>,bool>::
    pair<std::_Rb_tree_iterator<unsigned_long_long>,bool,true>
              ((pair<std::_Rb_tree_iterator<unsigned_long_long>,bool> *)param_1,
               (_Rb_tree_iterator *)&local_20,&local_19);
  }
  return param_1;
}
