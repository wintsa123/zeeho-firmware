// 功能：TransferManager::WaitUntilAllFinished：在任务计数归零前循环条件等待，等待超时返回 2，任务全部结束返回 5。
// 名称：WaitUntilAllFinished
// 地址：0x35d58
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::WaitUntilAllFinished(long long) */

undefined4 Aws::Transfer::TransferManager::WaitUntilAllFinished(longlong param_1)

{
  int iVar1;
  uint in_r2;
  uint uVar2;
  uint uVar3;
  int in_r3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  uint local_50;
  int iStack_4c;
  uint local_48;
  pthread_mutex_t *local_40 [2];
  timespec local_38;

  iVar1 = (int)param_1;
  do {
    std::unique_lock<std::mutex>::unique_lock
              ((unique_lock<std::mutex> *)local_40,(mutex *)(iVar1 + 0xf28));
    if (*(int *)(iVar1 + 0xee4) == 0) {
      std::unique_lock<std::mutex>::~unique_lock((unique_lock<std::mutex> *)local_40);
      return 5;
    }
    std::chrono::_V2::steady_clock::now();
    std::chrono::_V2::steady_clock::now();
    uVar2 = (uint)((ulonglong)in_r2 * 1000000);
    uVar4 = local_48 + uVar2;
    std::chrono::_V2::steady_clock::now();
    std::chrono::_V2::system_clock::now();
    uVar3 = uVar4 - local_48;
    uVar5 = uVar3 + local_50;
    iVar6 = ((in_r3 * 1000000 + (int)((ulonglong)in_r2 * 1000000 >> 0x20) +
             (uint)CARRY4(local_48,uVar2)) - (uint)(uVar4 < local_48)) + iStack_4c +
            (uint)CARRY4(uVar3,local_50);
    local_38.tv_sec = __aeabi_ldivmod(uVar5,iVar6,1000000000,0);
    __aeabi_ldivmod(uVar5,iVar6,1000000000,0);
    pthread_cond_timedwait((pthread_cond_t *)(iVar1 + 0xef8),local_40[0],&local_38);
    std::chrono::_V2::system_clock::now();
    if ((int)((iStack_4c - iVar6) - (uint)(local_50 < uVar5)) < 0 ==
        (SBORROW4(iStack_4c,iVar6) != SBORROW4(iStack_4c - iVar6,(uint)(local_50 < uVar5)))) {
      std::chrono::_V2::steady_clock::now();
    }
    std::chrono::_V2::steady_clock::now();
    uVar8 = __aeabi_ldivmod(0,0,1000000,0);
    bVar7 = in_r2 < (uint)uVar8;
    in_r2 = in_r2 - (uint)uVar8;
    in_r3 = (in_r3 - (int)((ulonglong)uVar8 >> 0x20)) - (uint)bVar7;
    std::unique_lock<std::mutex>::~unique_lock((unique_lock<std::mutex> *)local_40);
  } while ((int)(uint)(in_r2 == 0) <= in_r3);
  return 2;
}
