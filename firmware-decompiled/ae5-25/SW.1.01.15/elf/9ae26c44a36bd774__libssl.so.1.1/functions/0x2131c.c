// 功能：通过过程链接表转发对 EC_KEY_get_conv_form 的调用。
// 名称：EC_KEY_get_conv_form
// 地址：0x2131c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

point_conversion_form_t EC_KEY_get_conv_form(EC_KEY *key)

{
  point_conversion_form_t pVar1;

  pVar1 = EC_KEY_get_conv_form(key);
  return pVar1;
}
