// 功能：_Rb_tree：返回尾后迭代器。
// 名称：end
// 地址：0x367bf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::Event::EventHeaderValue> >
   >::end() const */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
::end(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
      *this)

{
  undefined4 local_c;

  _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
  ::_Rb_tree_const_iterator
            ((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
              *)&local_c,(_Rb_tree_node_base *)(this + 4));
  return local_c;
}
