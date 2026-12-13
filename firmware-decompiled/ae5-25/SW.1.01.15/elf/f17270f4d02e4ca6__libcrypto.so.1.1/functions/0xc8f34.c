// 功能：功能未能确认；可见对 EC_GROUP_set_point_conversion_form 的调用。
// 名称：EC_KEY_set_conv_form
// 地址：0xc8f34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_set_conv_form(EC_KEY *eckey,point_conversion_form_t cform)

{
  *(point_conversion_form_t *)(eckey + 0x1c) = cform;
  if (*(EC_GROUP **)(eckey + 0xc) == (EC_GROUP *)0x0) {
    return;
  }
  EC_GROUP_set_point_conversion_form(*(EC_GROUP **)(eckey + 0xc),cform);
  return;
}
