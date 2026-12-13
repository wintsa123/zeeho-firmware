// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<AlibabaCloud::OSS::GetBucketInventoryConfigurationResult&>
// 地址：0x194a36
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<AlibabaCloud::OSS::GetBucketInventoryConfigurationResult&>::type&&
   std::move<AlibabaCloud::OSS::GetBucketInventoryConfigurationResult&>(AlibabaCloud::OSS::GetBucketInventoryConfigurationResult&)
    */

type * std::move<AlibabaCloud::OSS::GetBucketInventoryConfigurationResult&>
                 (GetBucketInventoryConfigurationResult *param_1)

{
  return (type *)param_1;
}
