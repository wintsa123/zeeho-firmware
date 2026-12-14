// 功能：为 deque<function<void()>*> 分配指定数量指针的 map 数组，返回 _Deque_base::_M_map 指针。
// 名称：_M_allocate_map
// 地址：0x3d4eba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::_M_allocate_map(unsigned int) */

undefined4 __thiscall
std::_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::_M_allocate_map
          (_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>> *this,
          uint param_1)

{
  undefined4 uVar1;
  allocator aaStack_14 [8];

  _M_get_map_allocator();
  uVar1 = allocator_traits<std::allocator<std::function<void()>**>>::allocate(aaStack_14,param_1);
  allocator<std::function<void()>**>::~allocator((allocator<std::function<void()>**> *)aaStack_14);
  return uVar1;
}
