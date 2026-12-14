// 功能：实现 _M_insert_range_unique<std::pair<std::__cxx11::string_const,std::__cxx11::string>const*>：设置、写入或发送数据；调用 std::pair<std::__cxx11::string const, std::__cxx11::string > const*>、std::pair<std::__cxx11::string_const,std::__cxx11::string>const*>、_Alloc_node::_Al…
// 名称：_M_insert_range_unique<std::pair<std::__cxx11::string_const,std::__cxx11::string>const*>
// 地址：0x22fea6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_same<std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::iterator_traits<std::pair<std::__cxx11::string const, std::__cxx11::string >
   const*>::value_type>::value, void>::type std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_M_insert_range_unique<std::pair<std::__cxx11::string const,
   std::__cxx11::string > const*>(std::pair<std::__cxx11::string const, std::__cxx11::string >
   const*, std::pair<std::__cxx11::string const, std::__cxx11::string > const*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_insert_range_unique<std::pair<std::__cxx11::string_const,std::__cxx11::string>const*>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,pair *param_1,pair *param_2)

{
  pair *local_20;
  _Alloc_node a_Stack_14 [4];
  undefined4 local_10;
  undefined4 local_c;

  _Alloc_node::_Alloc_node(a_Stack_14,(_Rb_tree *)this);
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 0x30) {
    local_c = end(this);
    _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    _Rb_tree_const_iterator
              ((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_10,(_Rb_tree_iterator *)&local_c);
    _M_insert_unique_<std::pair<std::__cxx11::string_const,std::__cxx11::string>const&,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_Alloc_node>
              (this,local_10,local_20,a_Stack_14);
  }
  return;
}
