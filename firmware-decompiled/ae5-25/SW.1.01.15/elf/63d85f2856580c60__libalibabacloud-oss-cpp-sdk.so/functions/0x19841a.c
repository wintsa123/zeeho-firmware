// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetObjectResult>
// 地址：0x19841a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetObjectResult&&
   std::forward<AlibabaCloud::OSS::GetObjectResult>(std::remove_reference<AlibabaCloud::OSS::GetObjectResult>::type&)
    */

GetObjectResult * std::forward<AlibabaCloud::OSS::GetObjectResult>(type *param_1)

{
  return (GetObjectResult *)param_1;
}
