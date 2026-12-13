// 功能：功能未能确认；检查条件 param_1 < 9。
// 名称：usb_state_string
// 地址：0xc05e3384
// 组件：Linux
// 反编译器：Ghidra 12.2

char * usb_state_string(uint param_1)

{
  char *pcVar1;

  if (param_1 < 9) {
    pcVar1 = (&PTR_s_not_attached_c06f2e78)[param_1];
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
