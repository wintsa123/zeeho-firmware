// 功能：_Rb_tree<string, DocumentView>::_M_emplace_unique(pair)：求唯一插入点，重复键则 drop 新节点，否则用 pair 构造节点并插入重平衡。
// 名称：_M_emplace_unique<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
// 地址：0x3482c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, Aws::Utils::DocumentView>
   >, bool> std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::DocumentView> >
   >::_M_emplace_unique<std::pair<std::__cxx11::string, Aws::Utils::DocumentView>
   >(std::pair<std::__cxx11::string, Aws::Utils::DocumentView>&&) */

pair * std::
       _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
       ::_M_emplace_unique<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>(pair *param_1)

{
  pair *ppVar1;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
  *in_r1;
  type *in_r2;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node_base *local_20;
  undefined4 local_1c;
  bool local_15;
  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>> a_Stack_14 [7];
  bool local_d;
  _Rb_tree_node *local_c;

  ppVar1 = forward<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>(in_r2);
  local_c = _M_create_node<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>(in_r1,ppVar1);
  _S_key(local_c);
  _M_get_insert_unique_pos((string *)&local_24);
  if (local_20 == (_Rb_tree_node_base *)0x0) {
    _M_drop_node(in_r1,local_c);
    _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>::
    _Rb_tree_iterator(a_Stack_14,local_24);
    local_d = false;
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,bool>
    ::
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,bool,true>
              ((pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,bool>
                *)param_1,(_Rb_tree_iterator *)a_Stack_14,&local_d);
  }
  else {
    local_1c = _M_insert_node(in_r1,local_24,local_20,local_c);
    local_15 = true;
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,bool>
    ::
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,bool,true>
              ((pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,bool>
                *)param_1,(_Rb_tree_iterator *)&local_1c,&local_15);
  }
  return param_1;
}
