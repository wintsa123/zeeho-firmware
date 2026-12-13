// 功能：功能未能确认；可见对 _M_get_map_allocator、allocate 的调用。
// 名称：_M_allocate_map
// 地址：0x244d50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<long, std::allocator<long> >::_M_allocate_map(unsigned int) */

undefined4 __thiscall
std::_Deque_base<long,std::allocator<long>>::_M_allocate_map
          (_Deque_base<long,std::allocator<long>> *this,uint param_1)

{
  undefined4 uVar1;
  allocator aaStack_14 [8];

  _M_get_map_allocator();
  uVar1 = allocator_traits<std::allocator<long*>>::allocate(aaStack_14,param_1);
  allocator<long*>::~allocator((allocator<long*> *)aaStack_14);
  return uVar1;
}
