// 功能：通过过程链接表转发对 std::deque::_M_push_back_aux 的调用。
// 名称：_M_push_back_aux<std::filesystem::path_const&>
// 地址：0x41c96070
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::filesystem::path,std::allocator<std::filesystem::path>>::
_M_push_back_aux<std::filesystem::path_const&>
          (deque<std::filesystem::path,std::allocator<std::filesystem::path>> *this,path *param_1)

{
  _M_push_back_aux<std::filesystem::path_const&>(this,param_1);
  return;
}
