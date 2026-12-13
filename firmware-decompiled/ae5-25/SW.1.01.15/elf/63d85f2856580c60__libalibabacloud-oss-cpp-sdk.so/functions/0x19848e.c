// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::DeleteObjectVersionsResult>
// 地址：0x19848e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::DeleteObjectVersionsResult&&
   std::forward<AlibabaCloud::OSS::DeleteObjectVersionsResult>(std::remove_reference<AlibabaCloud::OSS::DeleteObjectVersionsResult>::type&)
    */

DeleteObjectVersionsResult *
std::forward<AlibabaCloud::OSS::DeleteObjectVersionsResult>(type *param_1)

{
  return (DeleteObjectVersionsResult *)param_1;
}
