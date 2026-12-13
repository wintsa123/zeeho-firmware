// 功能：功能未能确认；检查条件 param_1 < 0xe。
// 名称：usb_otg_state_string
// 地址：0xc05e3348
// 组件：Linux
// 反编译器：Ghidra 12.2

char * usb_otg_state_string(uint param_1)

{
  char *pcVar1;

  if (param_1 < 0xe) {
    pcVar1 = *(char **)(&DAT_c06f2e24 + param_1 * 4);
  }
  else {
    pcVar1 = "UNDEFINED";
  }
  return pcVar1;
}
