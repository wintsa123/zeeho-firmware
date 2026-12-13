// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
// 地址：0x3d8222
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> > >::construct<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue>, std::pair<std::__cxx11::string,
   Aws::Utils::Event::EventHeaderValue> >(std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue>*, std::pair<std::__cxx11::string,
   Aws::Utils::Event::EventHeaderValue>&&) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
::
construct<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
           *this,pair *param_1,pair *param_2)

{
  pair *ppVar1;
  pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue> *this_00;

  ppVar1 = std::forward<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
                     ((type *)param_2);
  this_00 = operator_new(0x30,param_1);
  std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>::
  pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,true>(this_00,ppVar1);
  return;
}
