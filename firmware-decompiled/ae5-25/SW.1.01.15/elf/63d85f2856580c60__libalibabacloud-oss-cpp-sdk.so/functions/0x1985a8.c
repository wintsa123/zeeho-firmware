// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::CopyObjectResult>
// 地址：0x1985a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::CopyObjectResult&&
   std::forward<AlibabaCloud::OSS::CopyObjectResult>(std::remove_reference<AlibabaCloud::OSS::CopyObjectResult>::type&)
    */

CopyObjectResult * std::forward<AlibabaCloud::OSS::CopyObjectResult>(type *param_1)

{
  return (CopyObjectResult *)param_1;
}
