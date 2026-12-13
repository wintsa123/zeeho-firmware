// 功能：构造 atomic 对象。
// 名称：atomic
// 地址：0x227fe4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::atomic(AlibabaCloud::OSS::ThreadExecutor::State)
    */

atomic<AlibabaCloud::OSS::ThreadExecutor::State> * __thiscall
std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::atomic
          (atomic<AlibabaCloud::OSS::ThreadExecutor::State> *this,undefined4 param_2)

{
  *(undefined4 *)this = param_2;
  return this;
}
