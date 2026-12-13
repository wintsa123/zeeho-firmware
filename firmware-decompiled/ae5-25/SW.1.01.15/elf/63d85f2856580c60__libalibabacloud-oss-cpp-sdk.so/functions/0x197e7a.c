// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketAclResult>
// 地址：0x197e7a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketAclResult&&
   std::forward<AlibabaCloud::OSS::GetBucketAclResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketAclResult>::type&)
    */

GetBucketAclResult * std::forward<AlibabaCloud::OSS::GetBucketAclResult>(type *param_1)

{
  return (GetBucketAclResult *)param_1;
}
