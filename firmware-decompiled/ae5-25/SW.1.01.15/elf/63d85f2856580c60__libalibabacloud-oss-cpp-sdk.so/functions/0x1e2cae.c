// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::ObjectIdentifier_const&>
// 地址：0x1e2cae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectIdentifier const& std::forward<AlibabaCloud::OSS::ObjectIdentifier
   const&>(std::remove_reference<AlibabaCloud::OSS::ObjectIdentifier const&>::type&) */

ObjectIdentifier * std::forward<AlibabaCloud::OSS::ObjectIdentifier_const&>(type *param_1)

{
  return (ObjectIdentifier *)param_1;
}
