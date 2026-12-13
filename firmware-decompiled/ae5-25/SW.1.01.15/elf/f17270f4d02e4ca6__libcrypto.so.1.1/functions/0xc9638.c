// 功能：读取并返回 param_1 偏移 0x18 处的字段。
// 名称：EC_GROUP_get_point_conversion_form
// 地址：0xc9638
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

point_conversion_form_t EC_GROUP_get_point_conversion_form(EC_GROUP *param_1)

{
  return *(point_conversion_form_t *)(param_1 + 0x18);
}
