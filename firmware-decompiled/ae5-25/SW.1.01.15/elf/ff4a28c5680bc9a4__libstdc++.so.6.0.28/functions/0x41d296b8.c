// 功能：实现 _M_alloc_tpools：初始化、分配或创建对象并建立所需关联；调用 std::pmr::synchronized_pool_resource::_M_alloc_tpools、__pool_resource::_M_alloc_pools、pthread_setspecific、__throw_system_error，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_alloc_tpools
// 地址：0x41d296b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::synchronized_pool_resource::_M_alloc_tpools(std::lock_guard<std::shared_mutex>&) */

undefined4 * std::pmr::synchronized_pool_resource::_M_alloc_tpools(lock_guard *param_1)

{
  undefined4 *__pointer;
  undefined4 uVar1;
  pthread_key_t __key;
  int iVar2;

  __pointer = (undefined4 *)
              (**(code **)(**(int **)(param_1 + 0xc) + 8))(*(int **)(param_1 + 0xc),0x10,4);
  *__pointer = param_1;
  uVar1 = __pool_resource::_M_alloc_pools((__pool_resource *)(param_1 + 4));
  __pointer[1] = uVar1;
  __key = *(pthread_key_t *)(param_1 + 0x20);
  __pointer[2] = 0;
  __pointer[3] = 0;
  iVar2 = pthread_setspecific(__key,__pointer);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(iVar2);
  }
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc);
  __pointer[2] = *(int *)(param_1 + 0x24);
  __pointer[3] = uVar1;
  *(undefined4 **)(*(int *)(param_1 + 0x24) + 0xc) = __pointer;
  if (__pointer[3] != 0) {
    *(undefined4 **)(__pointer[3] + 8) = __pointer;
  }
  return __pointer;
}
