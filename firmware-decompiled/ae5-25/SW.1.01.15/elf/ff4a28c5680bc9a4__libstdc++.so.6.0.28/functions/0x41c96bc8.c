// 功能：通过过程链接表转发对 std::deque::_M_push_back_aux 的调用。
// 名称：_M_push_back_aux<std::filesystem::__cxx11::path_const&>
// 地址：0x41c96bc8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>::
_M_push_back_aux<std::filesystem::__cxx11::path_const&>
          (deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
           *this,path *param_1)

{
  _M_push_back_aux<std::filesystem::__cxx11::path_const&>(this,param_1);
  return;
}
