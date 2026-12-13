// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<AlibabaCloud::OSS::LifeCycleTransition*>
// 地址：0x160fcc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<AlibabaCloud::OSS::LifeCycleTransition*>
               (LifeCycleTransition *param_1,LifeCycleTransition *param_2)

{
  _Destroy<AlibabaCloud::OSS::LifeCycleTransition*>(param_1,param_2);
  return;
}
