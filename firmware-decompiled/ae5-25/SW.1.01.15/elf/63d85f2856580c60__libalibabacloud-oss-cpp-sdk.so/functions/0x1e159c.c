// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<AlibabaCloud::OSS::Tag*>
// 地址：0x1e159c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Tag* std::__niter_wrap<AlibabaCloud::OSS::Tag*>(AlibabaCloud::OSS::Tag*
   const&, AlibabaCloud::OSS::Tag*) */

Tag * std::__niter_wrap<AlibabaCloud::OSS::Tag*>(Tag **param_1,Tag *param_2)

{
  return param_2;
}
