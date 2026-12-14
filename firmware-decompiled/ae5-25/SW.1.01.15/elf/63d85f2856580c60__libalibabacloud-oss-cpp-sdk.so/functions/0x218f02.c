// 功能：实现 _M_get_insert_unique_pos：设置、写入或发送数据；调用 _M_begin、_M_end、_S_key、operator、_S_right，根据条件分支处理，包含循环遍历。
// 名称：_M_get_insert_unique_pos
// 地址：0x218f02
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned long long, unsigned long long, std::_Identity<unsigned long long>,
   std::less<unsigned long long>, std::allocator<unsigned long long>
   >::_M_get_insert_unique_pos(unsigned long long const&) */

ulonglong *
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_M_get_insert_unique_pos(ulonglong *param_1)

{
  ulonglong *puVar1;
  int iVar2;
  _Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
  *in_r1;
  ulonglong *in_r2;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node *local_20;
  undefined4 local_1c;
  _Rb_tree_node_base *local_18;
  char local_11;

  local_20 = (_Rb_tree_node *)_M_begin(in_r1);
  local_24 = (_Rb_tree_node_base *)_M_end(in_r1);
  local_11 = '\x01';
  while (local_20 != (_Rb_tree_node *)0x0) {
    local_24 = (_Rb_tree_node_base *)local_20;
    puVar1 = (ulonglong *)_S_key(local_20);
    local_11 = less<unsigned_long_long>::operator()((less<unsigned_long_long> *)in_r1,in_r2,puVar1);
    if (local_11 == '\0') {
      local_20 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_20);
    }
    else {
      local_20 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_20);
    }
  }
  _Rb_tree_iterator<unsigned_long_long>::_Rb_tree_iterator
            ((_Rb_tree_iterator<unsigned_long_long> *)&local_28,local_24);
  if (local_11 != '\0') {
    local_1c = begin(in_r1);
    iVar2 = std::operator==((_Rb_tree_iterator *)&local_28,(_Rb_tree_iterator *)&local_1c);
    if (iVar2 != 0) {
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node<unsigned_long_long>*&,std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)param_1,&local_20,
                 &local_24);
      return param_1;
    }
    _Rb_tree_iterator<unsigned_long_long>::operator--
              ((_Rb_tree_iterator<unsigned_long_long> *)&local_28);
  }
  puVar1 = (ulonglong *)_S_key(local_28);
  iVar2 = less<unsigned_long_long>::operator()((less<unsigned_long_long> *)in_r1,puVar1,in_r2);
  if (iVar2 == 0) {
    local_18 = (_Rb_tree_node_base *)0x0;
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)param_1,&local_28,
               &local_18);
  }
  else {
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
    pair<std::_Rb_tree_node<unsigned_long_long>*&,std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)param_1,&local_20,
               &local_24);
  }
  return param_1;
}
