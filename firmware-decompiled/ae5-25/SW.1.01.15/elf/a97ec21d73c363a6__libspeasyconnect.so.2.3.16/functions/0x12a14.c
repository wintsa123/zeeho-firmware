// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>
// 地址：0x12a14
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
     ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(pair_conflict *param_1)

{
  _M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(param_1);
  return;
}
