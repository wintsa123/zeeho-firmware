// 功能：读取 app_wifi_status。
// 名称：get_app_wifi_status
// 地址：0x23958
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 get_app_wifi_status(void)

{
  int iVar1;

  iVar1 = is_insmod_bybt();
  if (iVar1 == 0) {
    return 1;
  }
  return 0;
}
