// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketPaymentResult>
// 地址：0x19804a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketPaymentResult&&
   std::forward<AlibabaCloud::OSS::GetBucketPaymentResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketPaymentResult>::type&)
    */

GetBucketPaymentResult * std::forward<AlibabaCloud::OSS::GetBucketPaymentResult>(type *param_1)

{
  return (GetBucketPaymentResult *)param_1;
}
