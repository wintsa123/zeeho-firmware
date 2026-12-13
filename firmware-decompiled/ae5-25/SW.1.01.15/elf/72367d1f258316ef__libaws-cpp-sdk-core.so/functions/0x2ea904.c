// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
// 地址：0x2ea904
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>>
     ::
     construct<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
               (allocator *param_1,pair *param_2,pair *param_3)

{
  construct<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
            (param_1,param_2,param_3);
  return;
}
