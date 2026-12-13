// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
// 地址：0x30b5bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>::
construct<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
           *this,pair *param_1,pair *param_2)

{
  construct<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
            (this,param_1,param_2);
  return;
}
