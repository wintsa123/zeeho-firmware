// 功能：通过过程链接表转发对 std::deque::emplace_back 的调用。
// 名称：emplace_back<std::filesystem::__cxx11::_Dir>
// 地址：0x41c97efc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

_Dir * __thiscall
std::deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>::
emplace_back<std::filesystem::__cxx11::_Dir>
          (deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>
           *this,_Dir *param_1)

{
  _Dir *p_Var1;

  p_Var1 = emplace_back<std::filesystem::__cxx11::_Dir>(this,param_1);
  return p_Var1;
}
