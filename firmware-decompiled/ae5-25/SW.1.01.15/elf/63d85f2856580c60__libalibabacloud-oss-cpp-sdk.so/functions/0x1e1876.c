// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::Tag&>
// 地址：0x1e1876
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Tag&
   std::forward<AlibabaCloud::OSS::Tag&>(std::remove_reference<AlibabaCloud::OSS::Tag&>::type&) */

Tag * std::forward<AlibabaCloud::OSS::Tag&>(type *param_1)

{
  return (Tag *)param_1;
}
