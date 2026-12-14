// 功能：实现 _M_get_map_allocator：查询、读取或获取所需数据；调用 _M_get_Tp_allocator、allocator<long*>::allocator<long>，返回处理结果。
// 名称：_M_get_map_allocator
// 地址：0x242cd4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<long, std::allocator<long> >::_M_get_map_allocator() const */

allocator * std::_Deque_base<long,std::allocator<long>>::_M_get_map_allocator(void)

{
  allocator *in_r0;
  _Deque_base<long,std::allocator<long>> *in_r1;

  _M_get_Tp_allocator(in_r1);
  allocator<long*>::allocator<long>(in_r0);
  return in_r0;
}
