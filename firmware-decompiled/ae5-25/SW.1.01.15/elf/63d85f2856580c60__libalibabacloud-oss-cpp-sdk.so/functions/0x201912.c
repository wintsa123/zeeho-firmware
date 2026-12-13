// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::ObjectSummary_const&>
// 地址：0x201912
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectSummary const& std::forward<AlibabaCloud::OSS::ObjectSummary
   const&>(std::remove_reference<AlibabaCloud::OSS::ObjectSummary const&>::type&) */

ObjectSummary * std::forward<AlibabaCloud::OSS::ObjectSummary_const&>(type *param_1)

{
  return (ObjectSummary *)param_1;
}
