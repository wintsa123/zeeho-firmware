// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::OssError>
// 地址：0x197d60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::OssError&&
   std::forward<AlibabaCloud::OSS::OssError>(std::remove_reference<AlibabaCloud::OSS::OssError>::type&)
    */

OssError * std::forward<AlibabaCloud::OSS::OssError>(type *param_1)

{
  return (OssError *)param_1;
}
