// 功能：解引用 _Rb_tree_const_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x3679b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::
_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>::
operator*(_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
          *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>::
          _M_valptr(*(_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
                      **)this);
  return uVar1;
}
