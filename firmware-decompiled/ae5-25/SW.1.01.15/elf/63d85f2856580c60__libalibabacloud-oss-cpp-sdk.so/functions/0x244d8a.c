// 功能：功能未能确认；可见对 _M_allocate_node 的调用。
// 名称：_M_create_nodes
// 地址：0x244d8a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<long, std::allocator<long> >::_M_create_nodes(long**, long**) */

void __thiscall
std::_Deque_base<long,std::allocator<long>>::_M_create_nodes
          (_Deque_base<long,std::allocator<long>> *this,long **param_1,long **param_2)

{
  long *plVar1;
  long **local_c;

  for (local_c = param_1; local_c < param_2; local_c = local_c + 1) {
    plVar1 = (long *)_M_allocate_node(this);
    *local_c = plVar1;
  }
  return;
}
