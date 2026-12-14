// 功能：实现 rtk_notify_btcoex_to_wifi：处理相关业务逻辑；调用 FUN_0001b100、btcoex_chr_send、udpsocket_send，使用字符串 "btcoex, opcode is 0x%x, status is 0x%x"，根据条件分支处理。
// 名称：rtk_notify_btcoex_to_wifi
// 地址：0x1ca60
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_notify_btcoex_to_wifi(undefined4 param_1,int param_2)

{
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;

  if (rtk_prof[0xd8] != '\0') {
    local_1d = (undefined1)param_1;
    local_20 = 0xfd07;
    local_1c = param_2 != 0;
    local_1e = 2;
    FUN_0001b100("btcoex, opcode is 0x%x, status is 0x%x",param_1);
    if ((int)rtk_prof._196_4_ < 1) {
      if (0 < (int)rtk_prof._192_4_) {
        btcoex_chr_send(&local_20,5);
      }
    }
    else {
      udpsocket_send(&local_20,5);
    }
  }
  return;
}
