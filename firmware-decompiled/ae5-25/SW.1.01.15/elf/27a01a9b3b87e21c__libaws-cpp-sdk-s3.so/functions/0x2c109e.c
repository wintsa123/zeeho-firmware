// 功能：_Rb_tree_const_iterator：提供指针式成员访问。
// 名称：operator->
// 地址：0x2c109e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::
_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>::
operator->(_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
           *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>::
          _M_valptr(*(_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
                      **)this);
  return uVar1;
}
