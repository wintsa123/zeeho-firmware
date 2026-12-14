// 功能：实现 rtk_notify_regester_to_wifi：处理相关业务逻辑；调用 FUN_0001f620、btcoex_chr_send、udpsocket_send、bw_debug，使用字符串 "bt register, register type is %x"，并访问全局量 LAB_00021b3a，根据条件分支处理。
// 名称：rtk_notify_regester_to_wifi
// 地址：0x21aa8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_notify_regester_to_wifi(undefined4 *param_1)

{
  int iVar1;
  undefined2 local_2c;
  undefined1 local_2a;
  undefined4 local_29;
  undefined4 local_25;
  undefined1 local_21;

  if (rtk_prof[0xd0] == '\0') {
    return;
  }
  local_29 = *param_1;
  local_21 = *(undefined1 *)(param_1 + 2);
  local_25 = param_1[1];
  local_2c = 0xfd0a;
  local_2a = 9;
  FUN_0001f620("bt register, register type is %x",*(undefined1 *)param_1);
  FUN_0001f620("bt register, register offset is %x",param_1[1]);
  FUN_0001f620("bt register, register value is %x",param_1[2]);
  if ((int)rtk_prof._188_4_ < 1) {
    if ((int)rtk_prof._184_4_ < 1) goto LAB_00021b3a;
    iVar1 = btcoex_chr_send(&local_2c,0xc);
  }
  else {
    iVar1 = udpsocket_send(&local_2c,0xc);
  }
  if (-1 < iVar1) {
    return;
  }
LAB_00021b3a:
  bw_debug(stdout,"rtk_notify_regester_to_wifi: udpsocket send error");
  return;
}
