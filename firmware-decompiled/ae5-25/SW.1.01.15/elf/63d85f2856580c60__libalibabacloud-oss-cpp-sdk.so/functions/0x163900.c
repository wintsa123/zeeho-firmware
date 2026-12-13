// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<AlibabaCloud::OSS::ThreadExecutor::State>
// 地址：0x163900
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

State * std::__addressof<AlibabaCloud::OSS::ThreadExecutor::State>(State *param_1)

{
  State *pSVar1;

  pSVar1 = __addressof<AlibabaCloud::OSS::ThreadExecutor::State>(param_1);
  return pSVar1;
}
