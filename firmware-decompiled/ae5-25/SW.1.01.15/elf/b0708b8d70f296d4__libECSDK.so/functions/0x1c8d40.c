// 功能：功能未能确认。
// 名称：EC_KEY_get_conv_form
// 地址：0x1c8d40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

point_conversion_form_t EC_KEY_get_conv_form(EC_KEY *key)

{
  return *(point_conversion_form_t *)(key + 0x14);
}
