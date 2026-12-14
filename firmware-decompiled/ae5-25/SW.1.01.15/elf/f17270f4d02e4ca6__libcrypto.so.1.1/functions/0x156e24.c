// 功能：实现 UI_OpenSSL：初始化、分配或创建对象并建立所需关联；操作全局量 PTR_s_OpenSSL_default_user_interface_001dc258，返回处理结果。
// 名称：UI_OpenSSL
// 地址：0x156e24
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UI_METHOD * UI_OpenSSL(void)

{
  return (UI_METHOD *)&PTR_s_OpenSSL_default_user_interface_001dc258;
}
