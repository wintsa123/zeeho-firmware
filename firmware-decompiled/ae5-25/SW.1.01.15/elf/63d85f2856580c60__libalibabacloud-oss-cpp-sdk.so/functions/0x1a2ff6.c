// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::CipherMode>
// 地址：0x1a2ff6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::CipherMode&&
   std::forward<AlibabaCloud::OSS::CipherMode>(std::remove_reference<AlibabaCloud::OSS::CipherMode>::type&)
    */

CipherMode * std::forward<AlibabaCloud::OSS::CipherMode>(type *param_1)

{
  return param_1;
}
