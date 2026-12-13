// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketStorageCapacityResult>
// 地址：0x19801e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketStorageCapacityResult&&
   std::forward<AlibabaCloud::OSS::GetBucketStorageCapacityResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketStorageCapacityResult>::type&)
    */

GetBucketStorageCapacityResult *
std::forward<AlibabaCloud::OSS::GetBucketStorageCapacityResult>(type *param_1)

{
  return (GetBucketStorageCapacityResult *)param_1;
}
