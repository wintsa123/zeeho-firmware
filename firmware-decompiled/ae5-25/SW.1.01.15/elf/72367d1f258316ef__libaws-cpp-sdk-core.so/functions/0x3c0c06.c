// 功能：以 ARM 独占访问循环实现 atomic<Aws::Utils::Threading::DefaultExecutor::State>::compare_exchange_strong：比较并交换执行器状态，失败时把实际值写回 expected 并设置内存屏障。
// 名称：compare_exchange_strong
// 地址：0x3c0c06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::compare_exchange_strong(Aws::Utils::Threading::DefaultExecutor::State&,
   Aws::Utils::Threading::DefaultExecutor::State, std::memory_order, std::memory_order) */

bool std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::compare_exchange_strong
               (State *param_1,State *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  undefined4 local_1c;
  State *local_18;
  State *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  piVar1 = (int *)__addressof<Aws::Utils::Threading::DefaultExecutor::State>(param_1);
  piVar2 = (int *)__addressof<Aws::Utils::Threading::DefaultExecutor::State>(local_18);
  piVar3 = (int *)__addressof<Aws::Utils::Threading::DefaultExecutor::State>((State *)&local_1c);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar1);
    iVar4 = *piVar1;
    bVar5 = iVar4 == *piVar2;
    if (!bVar5) goto LAB_003c0c4c;
    bVar5 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar5);
  *piVar1 = *piVar3;
  bVar5 = true;
LAB_003c0c4c:
  DataMemoryBarrier(0x1b);
  if (bVar5 == false) {
    *piVar2 = iVar4;
  }
  return bVar5;
}
