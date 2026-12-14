// 功能：实现 hal8821c_wifi_only_switch_antenna：处理相关业务逻辑；调用 halwifionly_phy_set_bb_reg，操作全局量 DAT_001c9305、DAT_001c9308，根据条件分支处理，读写参数对象字段。
// 名称：hal8821c_wifi_only_switch_antenna
// 地址：0x101f10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal8821c_wifi_only_switch_antenna
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;

  if (DAT_001c9305 != '\0') {
    if (DAT_001c9308 == '\0') {
      bVar1 = DAT_001c9307 == '\0';
    }
    else {
      bVar1 = false;
      if (DAT_001c9307 != '\0') {
        bVar1 = true;
      }
    }
    if ((param_2 == 0) && (DAT_001c9309 == '\0')) {
      bVar1 = (bool)(bVar1 ^ 1);
    }
    if (*(char *)(param_1 + 9) == '\0') {
      halwifionly_phy_set_bb_reg(param_1,0x4c,0x1800000,2,param_4);
      halwifionly_phy_set_bb_reg(param_1,0xcb4,0xff,0x77);
      if (bVar1) {
        uVar2 = 2;
      }
      else {
        uVar2 = 1;
      }
      halwifionly_phy_set_bb_reg(param_1,0xcb4,0x30000000,uVar2,param_4);
    }
    else {
      halwifionly_phy_set_bb_reg(param_1,0x4c,0x1800000,2,param_4);
      halwifionly_phy_set_bb_reg(param_1,0xcb4,0xff,0x88);
    }
  }
  return;
}
