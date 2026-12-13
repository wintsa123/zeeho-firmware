// 功能：功能未能确认。
// 名称：EC_GROUP_set_point_conversion_form
// 地址：0xc9634
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_GROUP_set_point_conversion_form(EC_GROUP *group,point_conversion_form_t form)

{
  *(point_conversion_form_t *)(group + 0x18) = form;
  return;
}
