// 功能：返回表达式 (EVP_MD *)&DAT_00324d00 的值。
// 名称：EVP_md5
// 地址：0x20d16c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_MD * EVP_md5(void)

{
  return (EVP_MD *)&DAT_00324d00;
}
