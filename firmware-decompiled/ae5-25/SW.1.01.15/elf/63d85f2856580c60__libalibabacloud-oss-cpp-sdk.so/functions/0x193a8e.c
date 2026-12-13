// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<AlibabaCloud::OSS::GetBucketLoggingResult&>
// 地址：0x193a8e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<AlibabaCloud::OSS::GetBucketLoggingResult&>::type&&
   std::move<AlibabaCloud::OSS::GetBucketLoggingResult&>(AlibabaCloud::OSS::GetBucketLoggingResult&)
    */

type * std::move<AlibabaCloud::OSS::GetBucketLoggingResult&>(GetBucketLoggingResult *param_1)

{
  return (type *)param_1;
}
