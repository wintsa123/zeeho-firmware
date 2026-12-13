// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<AlibabaCloud::OSS::Tag*>
// 地址：0x16e4a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Tag * std::__niter_wrap<AlibabaCloud::OSS::Tag*>(Tag **param_1,Tag *param_2)

{
  Tag *pTVar1;

  pTVar1 = __niter_wrap<AlibabaCloud::OSS::Tag*>(param_1,param_2);
  return pTVar1;
}
