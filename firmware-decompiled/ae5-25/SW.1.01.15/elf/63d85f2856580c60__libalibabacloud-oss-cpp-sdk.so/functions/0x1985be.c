// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetSymlinkResult>
// 地址：0x1985be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetSymlinkResult&&
   std::forward<AlibabaCloud::OSS::GetSymlinkResult>(std::remove_reference<AlibabaCloud::OSS::GetSymlinkResult>::type&)
    */

GetSymlinkResult * std::forward<AlibabaCloud::OSS::GetSymlinkResult>(type *param_1)

{
  return (GetSymlinkResult *)param_1;
}
