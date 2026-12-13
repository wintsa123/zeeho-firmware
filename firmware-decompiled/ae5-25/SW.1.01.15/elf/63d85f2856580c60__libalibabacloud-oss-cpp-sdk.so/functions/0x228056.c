// 功能：功能未能确认；可见对 __cmpexch_failure_order、compare_exchange_strong 的调用。
// 名称：compare_exchange_strong
// 地址：0x228056
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::compare_exchange_strong(AlibabaCloud::OSS::ThreadExecutor::State&,
   AlibabaCloud::OSS::ThreadExecutor::State, std::memory_order) */

undefined4 __thiscall
std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::compare_exchange_strong
          (atomic<AlibabaCloud::OSS::ThreadExecutor::State> *this,undefined4 param_1,
          undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = __cmpexch_failure_order(param_4);
  uVar1 = compare_exchange_strong(this,param_1,param_3,param_4,uVar1);
  return uVar1;
}
