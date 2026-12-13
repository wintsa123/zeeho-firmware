// 功能：读取 wifi_phy_efuse_88xx。
// 名称：read_wifi_phy_efuse_88xx
// 地址：0xc323c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int read_wifi_phy_efuse_88xx(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","read_wifi_phy_efuse_88xx");
  if ((param_2 < *(uint *)(param_1 + 0xbc)) && (param_2 + param_3 < *(uint *)(param_1 + 0xbc))) {
    if (*(int *)(param_1 + 0x150) == 2) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]Wait event(efuse)\n");
      iVar1 = 0x43;
    }
    else if (*(int *)(param_1 + 0x14c) == 0) {
      iVar1 = switch_efuse_bank_88xx(param_1,0);
      if (iVar1 == 0) {
        iVar1 = FUN_000bf984(param_1,param_2,param_3,param_4);
        if (iVar1 == 0) {
          iVar1 = cnv_efuse_state_88xx(param_1,0);
          if (iVar1 == 0) {
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n",
                       "read_wifi_phy_efuse_88xx");
            iVar1 = 0;
          }
          else {
            iVar1 = 0x44;
          }
        }
        else {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]read hw efuse\n");
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]switch efuse bank\n");
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]Not idle(efuse)\n");
      iVar1 = 0x44;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR] Wrong efuse index\n");
    iVar1 = 3;
  }
  return iVar1;
}
