// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::CORSRule_const&>
// 地址：0x1e76be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::CORSRule const& std::forward<AlibabaCloud::OSS::CORSRule
   const&>(std::remove_reference<AlibabaCloud::OSS::CORSRule const&>::type&) */

CORSRule * std::forward<AlibabaCloud::OSS::CORSRule_const&>(type *param_1)

{
  return (CORSRule *)param_1;
}
