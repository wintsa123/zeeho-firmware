// 功能：调用 _S_key 并返回其结果。
// 名称：_S_key
// 地址：0x3cb68e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::Event::EventHeaderValue> >
   >::_S_key(std::_Rb_tree_node_base const*) */

undefined4
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
::_S_key(_Rb_tree_node_base *param_1)

{
  undefined4 uVar1;

  uVar1 = _S_key((_Rb_tree_node *)param_1);
  return uVar1;
}
