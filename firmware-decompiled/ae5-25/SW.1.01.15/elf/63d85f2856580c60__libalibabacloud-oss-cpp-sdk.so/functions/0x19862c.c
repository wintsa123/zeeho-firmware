// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::DeleteObjectTaggingResult>
// 地址：0x19862c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::DeleteObjectTaggingResult&&
   std::forward<AlibabaCloud::OSS::DeleteObjectTaggingResult>(std::remove_reference<AlibabaCloud::OSS::DeleteObjectTaggingResult>::type&)
    */

DeleteObjectTaggingResult *
std::forward<AlibabaCloud::OSS::DeleteObjectTaggingResult>(type *param_1)

{
  return (DeleteObjectTaggingResult *)param_1;
}
