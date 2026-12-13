// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<AlibabaCloud::OSS::ObjectIdentifier*>
// 地址：0x1e31de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectIdentifier*
   std::__niter_wrap<AlibabaCloud::OSS::ObjectIdentifier*>(AlibabaCloud::OSS::ObjectIdentifier*
   const&, AlibabaCloud::OSS::ObjectIdentifier*) */

ObjectIdentifier *
std::__niter_wrap<AlibabaCloud::OSS::ObjectIdentifier*>
          (ObjectIdentifier **param_1,ObjectIdentifier *param_2)

{
  return param_2;
}
