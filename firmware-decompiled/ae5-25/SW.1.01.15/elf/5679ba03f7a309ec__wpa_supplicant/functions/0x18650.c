// 功能：通过过程链接表转发对 EC_KEY_set_conv_form 的调用。
// 名称：EC_KEY_set_conv_form
// 地址：0x18650
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EC_KEY_set_conv_form(EC_KEY *eckey,point_conversion_form_t cform)

{
  EC_KEY_set_conv_form(eckey,cform);
  return;
}
