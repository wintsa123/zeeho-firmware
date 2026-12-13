// 功能：功能未能确认；可见对 __pool_resource::_M_alloc_pools 的调用。
// 名称：_M_alloc_shared_tpools
// 地址：0x41d2972c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::synchronized_pool_resource::_M_alloc_shared_tpools(std::lock_guard<std::shared_mutex>&)
    */

undefined4 * std::pmr::synchronized_pool_resource::_M_alloc_shared_tpools(lock_guard *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0xc) + 8))(*(int **)(param_1 + 0xc),0x10,4);
  *puVar1 = param_1;
  uVar2 = __pool_resource::_M_alloc_pools((__pool_resource *)(param_1 + 4));
  puVar1[1] = uVar2;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return puVar1;
}
