// 功能：功能未能确认；可见对 rtk_notify_btoperation_to_wifi 的调用。
// 名称：rtk_parse_command
// 地址：0x1ccb0
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_parse_command(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  switch(*param_1) {
  case 0x401:
  case 0x403:
    if (rtk_prof[0xb7] == '\0') {
      rtk_prof[0xb7] = '\x01';
      FUN_0001b100("notify wifi inquiry start");
      uVar1 = 1;
LAB_00015400:
      rtk_notify_btoperation_to_wifi(uVar1,0,0,param_4);
      return;
    }
    break;
  case 0x402:
  case 0x404:
    if (rtk_prof[0xb7] != '\0') {
      rtk_prof[0xb7] = '\0';
      FUN_0001b100("notify wifi inquiry stop");
      uVar1 = 2;
      goto LAB_00015400;
    }
    break;
  case 0x409:
    if (rtk_prof[0xb8] == '\0') {
      rtk_prof[0xb8] = '\x01';
      FUN_0001b100("notify wifi page start");
      uVar1 = 3;
      goto LAB_00015400;
    }
  }
  return;
}
