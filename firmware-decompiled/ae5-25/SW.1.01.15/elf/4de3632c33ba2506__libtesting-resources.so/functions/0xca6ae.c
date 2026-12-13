// 功能：功能未能确认；可见对 max_size 的调用。
// 名称：_S_max_size
// 地址：0xca6ae
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<double, std::allocator<double> >::_S_max_size(std::allocator<double> const&) */

uint std::vector<double,std::allocator<double>>::_S_max_size(allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0xfffffff;
  local_10[0] = allocator_traits<std::allocator<double>>::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
