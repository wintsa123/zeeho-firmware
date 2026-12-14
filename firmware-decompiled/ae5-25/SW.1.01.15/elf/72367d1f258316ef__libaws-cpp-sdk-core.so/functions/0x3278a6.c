// 功能：加锁等待资源池出现可用资源，若已关闭返回失败，否则移出并返回一个资源
// 名称：TryAcquire
// 地址：0x3278a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ExclusiveOwnershipResourceManager<void*>::TryAcquire(void*) */

undefined4 Aws::Utils::ExclusiveOwnershipResourceManager<void*>::TryAcquire(void *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  unique_lock<std::mutex> auStack_1c [8];
  undefined4 local_14;

  std::unique_lock<std::mutex>::unique_lock(auStack_1c,(mutex *)((int)param_1 + 0xc));
  while( true ) {
    cVar1 = std::atomic<bool>::load((atomic<bool> *)((int)param_1 + 0x58),5);
    if ((cVar1 == '\x01') ||
       (iVar3 = std::vector<void*,std::allocator<void*>>::size(param_1), iVar3 != 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (!bVar2) break;
    std::condition_variable::
    wait<Aws::Utils::ExclusiveOwnershipResourceManager<void*>::TryAcquire(void*)::_lambda()_1_>
              ((condition_variable *)((int)param_1 + 0x28),auStack_1c,param_1);
  }
  bVar2 = std::atomic::operator_cast_to_bool((atomic *)((int)param_1 + 0x58));
  if (bVar2) {
    uVar5 = 0;
  }
  else {
    puVar4 = (undefined4 *)std::vector<void*,std::allocator<void*>>::back(param_1);
    local_14 = *puVar4;
    std::vector<void*,std::allocator<void*>>::pop_back(param_1);
    uVar5 = local_14;
  }
  std::unique_lock<std::mutex>::~unique_lock(auStack_1c);
  return uVar5;
}
