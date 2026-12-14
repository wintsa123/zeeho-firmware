// 功能：实现 _M_emplace_unique<char_const(&)[44],std::__cxx11::string_const&>：处理相关业务逻辑；调用 char_const、_S_key、_M_get_insert_unique_pos、_M_drop_node、_Rb_tree_iterator，根据条件分支处理。
// 名称：_M_emplace_unique<char_const(&)[44],std::__cxx11::string_const&>
// 地址：0x2dfe0a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   bool> std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::_M_emplace_unique<char const (&) [44], std::__cxx11::string const&>(char const (&) [44],
   std::__cxx11::string const&) */

char * std::
       _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       ::_M_emplace_unique<char_const(&)[44],std::__cxx11::string_const&>
                 (char *param_1,string *param_2)

{
  char cVar1;
  string *psVar2;
  _func_forward_type_ptr_conflict23 **in_r2;
  type *in_r3;
  _Rb_tree_node_base *local_2c;
  _Rb_tree_node_base *local_28;
  undefined4 local_24;
  bool local_1d;
  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> a_Stack_1c [7];
  bool local_15;
  _Rb_tree_node *local_14;

  cVar1 = ::const(in_r2);
  psVar2 = forward<std::__cxx11::string_const&>(in_r3);
  local_14 = _M_create_node<char_const(&)[44],std::__cxx11::string_const&>
                       ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                         *)param_2,(char *)(int)cVar1,psVar2);
  _S_key(local_14);
  _M_get_insert_unique_pos((string *)&local_2c);
  if (local_28 == (_Rb_tree_node_base *)0x0) {
    _M_drop_node((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)param_2,local_14);
    _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::_Rb_tree_iterator
              (a_Stack_1c,local_2c);
    local_15 = false;
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,bool>::
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,bool,true>
              ((pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,bool>
                *)param_1,(_Rb_tree_iterator *)a_Stack_1c,&local_15);
  }
  else {
    local_24 = _M_insert_node((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                               *)param_2,local_2c,local_28,local_14);
    local_1d = true;
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,bool>::
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,bool,true>
              ((pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,bool>
                *)param_1,(_Rb_tree_iterator *)&local_24,&local_1d);
  }
  return param_1;
}
