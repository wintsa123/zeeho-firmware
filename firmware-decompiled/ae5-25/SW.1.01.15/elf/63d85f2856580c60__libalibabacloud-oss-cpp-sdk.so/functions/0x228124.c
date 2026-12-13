// 功能：atomic：执行赋值操作。
// 名称：operator=
// 地址：0x228124
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::ThreadExecutor::State)
    */

undefined4 __thiscall
std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::operator=
          (atomic<AlibabaCloud::OSS::ThreadExecutor::State> *this,undefined4 param_2)

{
  store(this,param_2,5);
  return param_2;
}
