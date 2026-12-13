// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::CompleteMultipartUploadResult>
// 地址：0x198796
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::CompleteMultipartUploadResult&&
   std::forward<AlibabaCloud::OSS::CompleteMultipartUploadResult>(std::remove_reference<AlibabaCloud::OSS::CompleteMultipartUploadResult>::type&)
    */

CompleteMultipartUploadResult *
std::forward<AlibabaCloud::OSS::CompleteMultipartUploadResult>(type *param_1)

{
  return (CompleteMultipartUploadResult *)param_1;
}
