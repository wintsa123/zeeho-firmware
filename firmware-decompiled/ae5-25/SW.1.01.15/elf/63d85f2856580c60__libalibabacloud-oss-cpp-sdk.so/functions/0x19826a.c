// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::ListObjectsV2Result>
// 地址：0x19826a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ListObjectsV2Result&&
   std::forward<AlibabaCloud::OSS::ListObjectsV2Result>(std::remove_reference<AlibabaCloud::OSS::ListObjectsV2Result>::type&)
    */

ListObjectsV2Result * std::forward<AlibabaCloud::OSS::ListObjectsV2Result>(type *param_1)

{
  return (ListObjectsV2Result *)param_1;
}
