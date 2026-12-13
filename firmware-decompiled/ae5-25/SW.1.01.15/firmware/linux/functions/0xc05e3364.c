// 功能：功能未能确认；检查条件 param_1 < 7。
// 名称：usb_speed_string
// 地址：0xc05e3364
// 组件：Linux
// 反编译器：Ghidra 12.2

char * usb_speed_string(uint param_1)

{
  char *pcVar1;

  if (param_1 < 7) {
    pcVar1 = (&PTR_s_UNKNOWN_c06f2e5c)[param_1];
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
