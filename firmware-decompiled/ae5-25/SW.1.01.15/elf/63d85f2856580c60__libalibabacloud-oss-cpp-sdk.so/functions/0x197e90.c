// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketLocationResult>
// 地址：0x197e90
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketLocationResult&&
   std::forward<AlibabaCloud::OSS::GetBucketLocationResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketLocationResult>::type&)
    */

GetBucketLocationResult * std::forward<AlibabaCloud::OSS::GetBucketLocationResult>(type *param_1)

{
  return (GetBucketLocationResult *)param_1;
}
