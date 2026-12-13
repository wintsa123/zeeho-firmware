// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetObjectAclResult>
// 地址：0x19857c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetObjectAclResult&&
   std::forward<AlibabaCloud::OSS::GetObjectAclResult>(std::remove_reference<AlibabaCloud::OSS::GetObjectAclResult>::type&)
    */

GetObjectAclResult * std::forward<AlibabaCloud::OSS::GetObjectAclResult>(type *param_1)

{
  return (GetObjectAclResult *)param_1;
}
