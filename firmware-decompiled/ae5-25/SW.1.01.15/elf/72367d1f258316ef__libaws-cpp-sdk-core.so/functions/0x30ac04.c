// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__cxx11::string,std::__cxx11::string>
// 地址：0x30ac04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
     ::
     construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__cxx11::string,std::__cxx11::string>
               (allocator *param_1,pair *param_2,string *param_3,string *param_4)

{
  construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__cxx11::string,std::__cxx11::string>
            (param_1,param_2,param_3,param_4);
  return;
}
