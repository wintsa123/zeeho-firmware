// 功能：实现 _M_insert_range_unique<std::__cxx11::string_const*>：设置、写入或发送数据；调用 _M_insert_range_unique<std::__cxx11::string const*>、_Alloc_node::_Alloc_node、end、_Rb_tree_const_iterator、std::allocator<std::__cxx11::string>>::_Alloc_node>，包含循环遍历。
// 名称：_M_insert_range_unique<std::__cxx11::string_const*>
// 地址：0x20bb82
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_same<std::__cxx11::string, std::iterator_traits<std::__cxx11::string
   const*>::value_type>::value, void>::type std::_Rb_tree<std::__cxx11::string,
   std::__cxx11::string, std::_Identity<std::__cxx11::string >, std::less<std::__cxx11::string >,
   std::allocator<std::__cxx11::string > >::_M_insert_range_unique<std::__cxx11::string
   const*>(std::__cxx11::string const*, std::__cxx11::string const*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::_M_insert_range_unique<std::__cxx11::string_const*>
          (_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
           *this,string *param_1,string *param_2)

{
  string *local_20;
  _Alloc_node a_Stack_14 [4];
  undefined4 local_10;
  undefined4 local_c;

  _Alloc_node::_Alloc_node(a_Stack_14,(_Rb_tree *)this);
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 0x18) {
    local_c = end(this);
    _Rb_tree_const_iterator<std::__cxx11::string>::_Rb_tree_const_iterator
              ((_Rb_tree_const_iterator<std::__cxx11::string> *)&local_10,
               (_Rb_tree_iterator *)&local_c);
    _M_insert_unique_<std::__cxx11::string_const&,std::_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::_Alloc_node>
              (this,local_10,local_20,a_Stack_14);
  }
  return;
}
