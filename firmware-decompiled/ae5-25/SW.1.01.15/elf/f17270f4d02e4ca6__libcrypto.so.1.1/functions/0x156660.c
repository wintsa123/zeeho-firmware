// 功能：功能未能确认。
// 名称：UI_get_string_type
// 地址：0x156660
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

UI_string_types UI_get_string_type(UI_STRING *uis)

{
  return *(UI_string_types *)uis;
}
