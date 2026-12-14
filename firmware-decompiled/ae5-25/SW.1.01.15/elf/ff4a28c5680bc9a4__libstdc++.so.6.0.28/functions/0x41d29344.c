// 功能：实现 _M_thread_specific_pools：处理相关业务逻辑；调用 std::pmr::synchronized_pool_resource::_M_thread_specific_pools、pthread_getspecific，根据条件分支处理，返回处理结果。
// 名称：_M_thread_specific_pools
// 地址：0x41d29344
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::synchronized_pool_resource::_M_thread_specific_pools() */

undefined4 __thiscall
std::pmr::synchronized_pool_resource::_M_thread_specific_pools(synchronized_pool_resource *this)

{
  void *pvVar1;
  undefined4 uVar2;

  pvVar1 = pthread_getspecific(*(pthread_key_t *)(this + 0x20));
  uVar2 = 0;
  if (pvVar1 != (void *)0x0) {
    uVar2 = *(undefined4 *)((int)pvVar1 + 4);
  }
  return uVar2;
}
