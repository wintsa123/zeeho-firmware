// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::CipherPadding>
// 地址：0x1a300c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::CipherPadding&&
   std::forward<AlibabaCloud::OSS::CipherPadding>(std::remove_reference<AlibabaCloud::OSS::CipherPadding>::type&)
    */

CipherPadding * std::forward<AlibabaCloud::OSS::CipherPadding>(type *param_1)

{
  return param_1;
}
