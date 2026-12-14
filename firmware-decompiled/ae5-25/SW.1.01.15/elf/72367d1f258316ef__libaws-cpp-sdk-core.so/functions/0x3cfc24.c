// 功能：检查 deque<function<void()>*> 后端是否有足够 map 槽位容纳新增节点，不足时调用 _M_reallocate_map 扩容。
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
