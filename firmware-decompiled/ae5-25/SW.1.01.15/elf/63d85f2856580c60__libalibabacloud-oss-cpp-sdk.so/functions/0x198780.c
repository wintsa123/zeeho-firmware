// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::UploadPartCopyResult>
// 地址：0x198780
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::UploadPartCopyResult&&
   std::forward<AlibabaCloud::OSS::UploadPartCopyResult>(std::remove_reference<AlibabaCloud::OSS::UploadPartCopyResult>::type&)
    */

UploadPartCopyResult * std::forward<AlibabaCloud::OSS::UploadPartCopyResult>(type *param_1)

{
  return (UploadPartCopyResult *)param_1;
}
