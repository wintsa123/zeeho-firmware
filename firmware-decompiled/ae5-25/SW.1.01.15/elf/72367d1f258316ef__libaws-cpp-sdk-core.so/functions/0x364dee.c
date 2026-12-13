// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
// 地址：0x364dee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> > >::destroy<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >(std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue>*) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
::destroy<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
           *this,pair *param_1)

{
  std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>::~pair
            ((pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue> *)param_1);
  return;
}
