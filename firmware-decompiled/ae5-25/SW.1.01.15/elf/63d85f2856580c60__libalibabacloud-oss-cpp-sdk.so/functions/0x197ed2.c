// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketWebsiteResult>
// 地址：0x197ed2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketWebsiteResult&&
   std::forward<AlibabaCloud::OSS::GetBucketWebsiteResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketWebsiteResult>::type&)
    */

GetBucketWebsiteResult * std::forward<AlibabaCloud::OSS::GetBucketWebsiteResult>(type *param_1)

{
  return (GetBucketWebsiteResult *)param_1;
}
