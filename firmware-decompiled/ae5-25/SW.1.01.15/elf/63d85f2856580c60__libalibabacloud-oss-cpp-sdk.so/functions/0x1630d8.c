// 功能：通过过程链接表转发对 std::deque::_M_reallocate_map 的调用。
// 名称：_M_reallocate_map
// 地址：0x1630d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<long,std::allocator<long>>::_M_reallocate_map
          (deque<long,std::allocator<long>> *this,uint param_1,bool param_2)

{
  _M_reallocate_map(this,param_1,param_2);
  return;
}
