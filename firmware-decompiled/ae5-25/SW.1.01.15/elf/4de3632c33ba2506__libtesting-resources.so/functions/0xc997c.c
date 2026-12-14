// 功能：set<string>::_M_get_insert_unique_pos：从根开始按 less<string> 查找插入点，键已存在返回 (it,空)，否则返回 (父节点,插入点)。
// 名称：_M_get_insert_unique_pos
// 地址：0xc997c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::__cxx11::string, std::_Identity<std::__cxx11::string >,
   std::less<std::__cxx11::string >, std::allocator<std::__cxx11::string >
   >::_M_get_insert_unique_pos(std::__cxx11::string const&) */

string * std::
         _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
         ::_M_get_insert_unique_pos(string *param_1)

{
  string *psVar1;
  int iVar2;
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  *in_r1;
  string *in_r2;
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
    psVar1 = (string *)_S_key(local_20);
    local_11 = less<std::__cxx11::string>::operator()
                         ((less<std::__cxx11::string> *)in_r1,in_r2,psVar1);
    if (local_11 == '\0') {
      local_20 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_20);
    }
    else {
      local_20 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_20);
    }
  }
  _Rb_tree_iterator<std::__cxx11::string>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::__cxx11::string> *)&local_28,local_24);
  if (local_11 != '\0') {
    local_1c = begin(in_r1);
    iVar2 = std::operator==((_Rb_tree_iterator *)&local_28,(_Rb_tree_iterator *)&local_1c);
    if (iVar2 != 0) {
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node<std::__cxx11::string>*&,std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)param_1,&local_20,
                 &local_24);
      return param_1;
    }
    _Rb_tree_iterator<std::__cxx11::string>::operator--
              ((_Rb_tree_iterator<std::__cxx11::string> *)&local_28);
  }
  psVar1 = (string *)_S_key(local_28);
  iVar2 = less<std::__cxx11::string>::operator()((less<std::__cxx11::string> *)in_r1,psVar1,in_r2);
  if (iVar2 == 0) {
    local_18 = (_Rb_tree_node_base *)0x0;
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)param_1,&local_28,
               &local_18);
  }
  else {
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
    pair<std::_Rb_tree_node<std::__cxx11::string>*&,std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)param_1,&local_20,
               &local_24);
  }
  return param_1;
}
