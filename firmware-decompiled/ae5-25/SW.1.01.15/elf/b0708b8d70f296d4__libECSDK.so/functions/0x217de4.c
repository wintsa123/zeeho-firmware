// 功能：功能未能确认。
// 名称：UI_get_string_type
// 地址：0x217de4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

UI_string_types UI_get_string_type(UI_STRING *uis)

{
  UI_string_types UVar1;

  UVar1 = UIT_NONE;
  if (uis != (UI_STRING *)0x0) {
    UVar1 = *(UI_string_types *)uis;
  }
  return UVar1;
}
