// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<AlibabaCloud::OSS::OssError&>
// 地址：0x17e94e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<AlibabaCloud::OSS::OssError&>::type&&
   std::move<AlibabaCloud::OSS::OssError&>(AlibabaCloud::OSS::OssError&) */

type * std::move<AlibabaCloud::OSS::OssError&>(OssError *param_1)

{
  return (type *)param_1;
}
