// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::Bucket>
// 地址：0x197e64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Bucket&&
   std::forward<AlibabaCloud::OSS::Bucket>(std::remove_reference<AlibabaCloud::OSS::Bucket>::type&)
    */

Bucket * std::forward<AlibabaCloud::OSS::Bucket>(type *param_1)

{
  return (Bucket *)param_1;
}
