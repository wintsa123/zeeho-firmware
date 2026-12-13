// 功能：通过过程链接表转发对 UI_get_string_type 的调用。
// 名称：UI_get_string_type
// 地址：0xddcd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

UI_string_types UI_get_string_type(UI_STRING *uis)

{
  UI_string_types UVar1;

  UVar1 = UI_get_string_type(uis);
  return UVar1;
}
