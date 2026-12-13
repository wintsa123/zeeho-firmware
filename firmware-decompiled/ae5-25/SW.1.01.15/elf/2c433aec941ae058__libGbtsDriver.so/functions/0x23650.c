// 功能：功能未能确认。
// 名称：get_auth_wifi
// 地址：0x23650
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void get_auth_wifi(int param_1,undefined4 *param_2)

{
  *param_2 = 0;
  if ((param_1 == 0xea) && (DAT_00132fac == 0xcc)) {
    *param_2 = 0xeb;
  }
  return;
}
