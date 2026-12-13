// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::ObjectVersionSummary_const&>
// 地址：0x1ffe40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectVersionSummary const&
   std::forward<AlibabaCloud::OSS::ObjectVersionSummary
   const&>(std::remove_reference<AlibabaCloud::OSS::ObjectVersionSummary const&>::type&) */

ObjectVersionSummary * std::forward<AlibabaCloud::OSS::ObjectVersionSummary_const&>(type *param_1)

{
  return (ObjectVersionSummary *)param_1;
}
