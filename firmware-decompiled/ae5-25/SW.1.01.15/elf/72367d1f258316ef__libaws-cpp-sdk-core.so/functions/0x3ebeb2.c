// 功能：计算 vector<JsonView> 的最大容量：用分配器 max_size 与元素大小上限取较小值，防止扩容长度越界。
// 名称：_S_max_size
// 地址：0x3ebeb2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Crt::JsonView, Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   >::_S_max_size(Aws::Crt::StlAllocator<Aws::Crt::JsonView> const&) */

uint std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::_S_max_size
               (StlAllocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x1fffffff;
  local_10[0] = allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
