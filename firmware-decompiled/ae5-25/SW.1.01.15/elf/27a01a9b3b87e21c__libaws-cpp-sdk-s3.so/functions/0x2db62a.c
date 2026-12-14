// 功能：实现 _M_emplace_unique<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>：处理相关业务逻辑；调用 std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>、_S_key、_M_get_insert_unique_pos、_M_drop_node、_Rb_tree_iterator，根据条件分支处理。
// 名称：_M_emplace_unique<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
// 地址：0x2db62a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >, bool> std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, Aws::Utils::Event::EventHeaderValue>,
   std::_Select1st<std::pair<std::__cxx11::string const, Aws::Utils::Event::EventHeaderValue> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> > >::_M_emplace_unique<std::pair<std::__cxx11::string,
   Aws::Utils::Event::EventHeaderValue> >(std::pair<std::__cxx11::string,
   Aws::Utils::Event::EventHeaderValue>&&) */

pair * std::
       _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
       ::_M_emplace_unique<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
                 (pair *param_1)

{
  pair *ppVar1;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
  *in_r1;
  type *in_r2;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node_base *local_20;
  undefined4 local_1c;
  bool local_15;
  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
  a_Stack_14 [7];
  bool local_d;
  _Rb_tree_node *local_c;

  ppVar1 = forward<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>(in_r2);
  local_c = _M_create_node<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
                      (in_r1,ppVar1);
  _S_key(local_c);
  _M_get_insert_unique_pos((string *)&local_24);
  if (local_20 == (_Rb_tree_node_base *)0x0) {
    _M_drop_node(in_r1,local_c);
    _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>::
    _Rb_tree_iterator(a_Stack_14,local_24);
    local_d = false;
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,bool>
    ::
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,bool,true>
              ((pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,bool>
                *)param_1,(_Rb_tree_iterator *)a_Stack_14,&local_d);
  }
  else {
    local_1c = _M_insert_node(in_r1,local_24,local_20,local_c);
    local_15 = true;
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,bool>
    ::
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,bool,true>
              ((pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,bool>
                *)param_1,(_Rb_tree_iterator *)&local_1c,&local_15);
  }
  return param_1;
}
