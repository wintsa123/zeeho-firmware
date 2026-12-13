// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::pair<std::__cxx11::string,neb::CJsonObject*>>
// 地址：0x137b4
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
     ::_M_emplace_unique<std::pair<std::__cxx11::string,neb::CJsonObject*>>(pair_conflict *param_1)

{
  _M_emplace_unique<std::pair<std::__cxx11::string,neb::CJsonObject*>>(param_1);
  return;
}
