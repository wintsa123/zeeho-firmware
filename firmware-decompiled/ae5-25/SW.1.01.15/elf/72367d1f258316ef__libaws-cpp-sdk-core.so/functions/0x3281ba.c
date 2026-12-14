// 功能：根据分配器 max_size 与元素大小计算 std::vector<void*> 最大可容纳元素数
// 名称：_S_max_size
// 地址：0x3281ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::_S_max_size(std::allocator<void*> const&) */

uint std::vector<void*,std::allocator<void*>>::_S_max_size(allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x1fffffff;
  local_10[0] = allocator_traits<std::allocator<void*>>::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
