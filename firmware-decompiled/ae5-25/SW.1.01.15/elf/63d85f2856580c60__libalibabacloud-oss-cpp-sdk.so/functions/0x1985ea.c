// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::CreateSymlinkResult>
// 地址：0x1985ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::CreateSymlinkResult&&
   std::forward<AlibabaCloud::OSS::CreateSymlinkResult>(std::remove_reference<AlibabaCloud::OSS::CreateSymlinkResult>::type&)
    */

CreateSymlinkResult * std::forward<AlibabaCloud::OSS::CreateSymlinkResult>(type *param_1)

{
  return (CreateSymlinkResult *)param_1;
}
