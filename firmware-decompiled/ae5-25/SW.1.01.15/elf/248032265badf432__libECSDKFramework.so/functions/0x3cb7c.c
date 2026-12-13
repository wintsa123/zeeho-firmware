// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::pair<std::__cxx11::string,AEvent::Item>>
// 地址：0x3cb7c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
     ::_M_emplace_unique<std::pair<std::__cxx11::string,AEvent::Item>>(pair_conflict *param_1)

{
  _M_emplace_unique<std::pair<std::__cxx11::string,AEvent::Item>>(param_1);
  return;
}
