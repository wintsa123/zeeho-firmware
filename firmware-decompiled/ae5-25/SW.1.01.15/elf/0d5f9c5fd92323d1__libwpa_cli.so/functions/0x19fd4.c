// 功能：功能未能确认；可见对 printf_encode 的调用。
// 名称：wpa_ssid_txt
// 地址：0x19fd4
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined1 * wpa_ssid_txt(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    DAT_000342f4 = 0;
  }
  else {
    printf_encode(&DAT_000342f4,0x81,param_1,param_2,param_4);
  }
  return &DAT_000342f4;
}
