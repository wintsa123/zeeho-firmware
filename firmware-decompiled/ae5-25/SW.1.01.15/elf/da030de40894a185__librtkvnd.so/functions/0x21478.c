// 功能：实现 rtk_notify_afhmap_to_wifi：处理相关业务逻辑；调用 FUN_0001f620、btcoex_chr_send、udpsocket_send、bw_debug，使用字符串 "afhmap, piconet_id is 0x%x, map type is 0x%x"，并访问全局量 LAB_0002152c，根据条件分支处理。
// 名称：rtk_notify_afhmap_to_wifi
// 地址：0x21478
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_notify_afhmap_to_wifi(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined2 local_38;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined4 local_32;
  undefined4 local_2e;
  undefined2 local_2a;

  if (rtk_prof[0xd0] == '\0') {
    return;
  }
  local_35 = rtk_prof[0xc0];
  local_32 = rtk_prof._194_4_;
  local_34 = rtk_prof[0xc1];
  local_38 = 0xfd09;
  local_2e = rtk_prof._198_4_;
  local_2a = rtk_prof._202_2_;
  local_36 = 0xd;
  local_33 = 10;
  FUN_0001f620("afhmap, piconet_id is 0x%x, map type is 0x%x");
  puVar2 = rtk_prof + 0xc2;
  do {
    puVar3 = puVar2 + 1;
    FUN_0001f620("afhmap data[%d] is 0x%x",puVar2 + -0x498e6,*puVar2);
    puVar2 = puVar3;
  } while (puVar3 != rtk_prof + 0xcc);
  if ((int)rtk_prof._188_4_ < 1) {
    if ((int)rtk_prof._184_4_ < 1) goto LAB_0002152c;
    iVar1 = btcoex_chr_send(&local_38,0x10);
  }
  else {
    iVar1 = udpsocket_send(&local_38,0x10);
  }
  if (-1 < iVar1) {
    return;
  }
LAB_0002152c:
  bw_debug(stdout,"rtk_notify_afhmap_to_wifi: udpsocket send error");
  return;
}
