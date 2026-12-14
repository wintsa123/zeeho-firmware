// 功能：实现 _M_insert_range_unique<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::…：设置、写入或发送数据；调用 std::pair<std::__cxx11::string const, std::__cxx11::string > > >、std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::st…
// 名称：_M_insert_range_unique<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
// 地址：0x1dbb42
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_same<std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::iterator_traits<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::value_type>::value, void>::type std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >
   >::_M_insert_range_unique<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >(std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::
_M_insert_range_unique<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_1c;
  _Alloc_node a_Stack_14 [4];
  undefined4 local_10;
  undefined4 local_c;

  local_24 = param_3;
  local_20 = param_2;
  local_1c = this;
  _Alloc_node::_Alloc_node(a_Stack_14,(_Rb_tree *)this);
  while (iVar1 = std::operator!=((_Rb_tree_iterator *)&local_20,(_Rb_tree_iterator *)&local_24),
        iVar1 != 0) {
    local_c = end(local_1c);
    _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    _Rb_tree_const_iterator
              ((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_10,(_Rb_tree_iterator *)&local_c);
    uVar2 = _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator*
                      ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                        *)&local_20);
    _M_insert_unique_<std::pair<std::__cxx11::string_const,std::__cxx11::string>&,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_Alloc_node>
              (local_1c,local_10,uVar2,a_Stack_14);
    _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator++
              ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
               &local_20);
  }
  return;
}
