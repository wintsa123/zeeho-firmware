// 功能：实现 compare_exchange_strong：检查条件或比较数据并返回判断结果；调用 __cmpexch_failure_order，返回处理结果。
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
