// 功能：对执行器状态执行强比较交换：以期望值比较并写入新状态，失败时按 __cmpexch_failure_order 计算失败内存序并回写实际值。
// 名称：compare_exchange_strong
// 地址：0x3b566e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::compare_exchange_strong(Aws::Utils::Threading::DefaultExecutor::State&,
   Aws::Utils::Threading::DefaultExecutor::State, std::memory_order) */

undefined4 __thiscall
std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::compare_exchange_strong
          (atomic<Aws::Utils::Threading::DefaultExecutor::State> *this,undefined4 param_1,
          undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = __cmpexch_failure_order(param_4);
  uVar1 = compare_exchange_strong(this,param_1,param_3,param_4,uVar1);
  return uVar1;
}
