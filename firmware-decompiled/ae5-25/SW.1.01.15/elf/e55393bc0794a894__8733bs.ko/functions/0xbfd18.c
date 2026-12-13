// 功能：读取 wifi_phy_efuse_87xx。
// 名称：read_wifi_phy_efuse_87xx
// 地址：0xbfd18
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int read_wifi_phy_efuse_87xx(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","read_wifi_phy_efuse_87xx");
  if ((param_2 < *(uint *)(param_1 + 0x98)) && (param_2 + param_3 < *(uint *)(param_1 + 0x98))) {
    if (*(int *)(param_1 + 300) == 2) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Wait event(efuse)\n");
      iVar1 = 0x43;
    }
    else if (*(int *)(param_1 + 0x128) == 0) {
      iVar1 = switch_efuse_bank_87xx(param_1,0);
      if (iVar1 == 0) {
        iVar1 = FUN_000bd178(param_1,param_2,param_3,param_4);
        if (iVar1 == 0) {
          iVar1 = cnv_efuse_state_87xx(param_1,0);
          if (iVar1 == 0) {
            (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                      (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n",
                       "read_wifi_phy_efuse_87xx");
            iVar1 = 0;
          }
          else {
            iVar1 = 0x44;
          }
        }
        else {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]read hw efuse\n");
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]switch efuse bank\n");
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Not idle(efuse)\n");
      iVar1 = 0x44;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR] Wrong efuse index\n");
    iVar1 = 3;
  }
  return iVar1;
}
