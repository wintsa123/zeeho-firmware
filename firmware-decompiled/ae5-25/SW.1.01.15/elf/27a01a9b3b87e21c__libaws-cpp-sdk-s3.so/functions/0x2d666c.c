// 功能：实现 _M_emplace_unique<std::pair<std::__cxx11::string,std::__cxx11::string>>：处理相关业务逻辑；调用 _M_emplace_unique<std::pair<std::__cxx11::string, std::__cxx11::string > >、_M_create_node<std::pair<std::__cxx11::string,std::__cxx11::string>>、_S_key、_M_get_insert_uniqu…
// 名称：_M_emplace_unique<std::pair<std::__cxx11::string,std::__cxx11::string>>
// 地址：0x2d666c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   bool> std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::_M_emplace_unique<std::pair<std::__cxx11::string, std::__cxx11::string >
   >(std::pair<std::__cxx11::string, std::__cxx11::string >&&) */

pair * std::
       _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       ::_M_emplace_unique<std::pair<std::__cxx11::string,std::__cxx11::string>>(pair *param_1)

{
  pair *ppVar1;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r1;
  type *in_r2;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node_base *local_20;
  undefined4 local_1c;
  bool local_15;
  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> a_Stack_14 [7];
  bool local_d;
  _Rb_tree_node *local_c;

  ppVar1 = forward<std::pair<std::__cxx11::string,std::__cxx11::string>>(in_r2);
  local_c = _M_create_node<std::pair<std::__cxx11::string,std::__cxx11::string>>(in_r1,ppVar1);
  _S_key(local_c);
  _M_get_insert_unique_pos((string *)&local_24);
  if (local_20 == (_Rb_tree_node_base *)0x0) {
    _M_drop_node(in_r1,local_c);
    _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::_Rb_tree_iterator
              (a_Stack_14,local_24);
    local_d = false;
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,bool>::
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,bool,true>
              ((pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,bool>
                *)param_1,(_Rb_tree_iterator *)a_Stack_14,&local_d);
  }
  else {
    local_1c = _M_insert_node(in_r1,local_24,local_20,local_c);
    local_15 = true;
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,bool>::
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,bool,true>
              ((pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,bool>
                *)param_1,(_Rb_tree_iterator *)&local_1c,&local_15);
  }
  return param_1;
}
