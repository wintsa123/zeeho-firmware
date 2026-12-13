// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketInventoryConfigurationResult>
// 地址：0x198104
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketInventoryConfigurationResult&&
   std::forward<AlibabaCloud::OSS::GetBucketInventoryConfigurationResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketInventoryConfigurationResult>::type&)
    */

GetBucketInventoryConfigurationResult *
std::forward<AlibabaCloud::OSS::GetBucketInventoryConfigurationResult>(type *param_1)

{
  return (GetBucketInventoryConfigurationResult *)param_1;
}
