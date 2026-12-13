// 功能：功能未能确认；可见对 _M_reallocate_map 的调用。
// 名称：_M_reserve_map_at_back
// 地址：0x242db4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<long, std::allocator<long> >::_M_reserve_map_at_back(unsigned int) */

void __thiscall
std::deque<long,std::allocator<long>>::_M_reserve_map_at_back
          (deque<long,std::allocator<long>> *this,uint param_1)

{
  if ((uint)(*(int *)(this + 4) - (*(int *)(this + 0x24) - *(int *)this >> 2)) < param_1 + 1) {
    _M_reallocate_map(this,param_1,false);
  }
  return;
}
