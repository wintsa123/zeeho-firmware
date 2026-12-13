// 功能：_Rb_tree_iterator：提供指针式成员访问。
// 名称：operator->
// 地址：0x3b48e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string
   > > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::_Rb_tree_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
operator->(_Rb_tree_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
           *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
          _M_valptr(*(_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                      **)this);
  return uVar1;
}
