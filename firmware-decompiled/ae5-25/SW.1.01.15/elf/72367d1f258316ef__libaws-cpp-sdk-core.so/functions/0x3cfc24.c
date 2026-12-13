// 功能：功能未能确认；可见对 _M_reallocate_map 的调用。
// 名称：_M_reserve_map_at_back
// 地址：0x3cfc24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::_M_reserve_map_at_back(unsigned int) */

void __thiscall
std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::_M_reserve_map_at_back
          (deque<std::function<void()>*,std::allocator<std::function<void()>*>> *this,uint param_1)

{
  if ((uint)(*(int *)(this + 4) - (*(int *)(this + 0x24) - *(int *)this >> 2)) < param_1 + 1) {
    _M_reallocate_map(this,param_1,false);
  }
  return;
}
