// 功能：实现 ECDSA_OpenSSL：初始化、分配或创建对象并建立所需关联；操作全局量 PTR_s_OpenSSL_ECDSA_method_00362d44，返回处理结果。
// 名称：ECDSA_OpenSSL
// 地址：0x209580
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ECDSA_METHOD * ECDSA_OpenSSL(void)

{
  return (ECDSA_METHOD *)&PTR_s_OpenSSL_ECDSA_method_00362d44;
}
