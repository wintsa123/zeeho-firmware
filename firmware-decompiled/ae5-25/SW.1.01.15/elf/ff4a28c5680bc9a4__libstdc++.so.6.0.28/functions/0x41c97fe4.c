// 功能：通过过程链接表转发对 std::deque::_M_reallocate_map 的调用。
// 名称：_M_reallocate_map
// 地址：0x41c97fe4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>::
_M_reallocate_map(deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>
                  *this,uint param_1,bool param_2)

{
  _M_reallocate_map(this,param_1,param_2);
  return;
}
