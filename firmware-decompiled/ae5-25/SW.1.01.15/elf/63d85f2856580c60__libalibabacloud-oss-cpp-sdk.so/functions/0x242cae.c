// 功能：功能未能确认；可见对 __deque_buf_size、deallocate 的调用。
// 名称：_M_deallocate_node
// 地址：0x242cae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<long, std::allocator<long> >::_M_deallocate_node(long*) */

void __thiscall
std::_Deque_base<long,std::allocator<long>>::_M_deallocate_node
          (_Deque_base<long,std::allocator<long>> *this,long *param_1)

{
  uint uVar1;

  uVar1 = __deque_buf_size(4);
  allocator_traits<std::allocator<long>>::deallocate((allocator *)this,param_1,uVar1);
  return;
}
