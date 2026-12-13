// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
// 地址：0x3043e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
new_allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
::destroy<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
          (new_allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
           *this,pair *param_1)

{
  destroy<std::pair<std::__cxx11::string_const,std::__cxx11::string>>(this,param_1);
  return;
}
