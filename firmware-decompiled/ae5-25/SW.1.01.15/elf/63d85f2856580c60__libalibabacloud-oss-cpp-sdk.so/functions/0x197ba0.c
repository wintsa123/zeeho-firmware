// 功能：_Rb_tree：返回起始迭代器。
// 名称：begin
// 地址：0x197ba0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::begin() const */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::begin(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        *this)

{
  undefined4 local_c;

  _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
  _Rb_tree_const_iterator
            ((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
             &local_c,*(_Rb_tree_node_base **)(this + 0xc));
  return local_c;
}
