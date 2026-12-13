// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::ListPartsResult>
// 地址：0x198884
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ListPartsResult&&
   std::forward<AlibabaCloud::OSS::ListPartsResult>(std::remove_reference<AlibabaCloud::OSS::ListPartsResult>::type&)
    */

ListPartsResult * std::forward<AlibabaCloud::OSS::ListPartsResult>(type *param_1)

{
  return (ListPartsResult *)param_1;
}
