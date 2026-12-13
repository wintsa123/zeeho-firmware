// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>
// 地址：0x2fc79c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
     ::_M_emplace_unique<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>(pair *param_1)

{
  _M_emplace_unique<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>(param_1);
  return;
}
