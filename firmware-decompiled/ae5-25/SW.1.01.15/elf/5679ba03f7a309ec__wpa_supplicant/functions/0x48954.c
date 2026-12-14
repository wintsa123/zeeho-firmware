// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000ce238、FUN_000204c8、FUN_000c3ede、FUN_000c4a28、FUN_000c4a6c，使用字符串 "Unsupported AP mode: HOSTAPD_MODE_IEEE80211AD"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048954
// 地址：0x48954
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00048954(int param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c [3];

  local_2c[0] = 9;
  local_2c[1] = 8;
  local_2c[2] = 7;
  if (*(int *)(param_1 + 0xd48) != 0) {
    iVar1 = FUN_000ce238(*(int *)(param_1 + 0xd48),*(undefined2 *)(param_1 + 0xd4c),3,0);
    if (iVar1 == 0) {
      FUN_000204c8(5,"Unsupported AP mode: HOSTAPD_MODE_IEEE80211AD");
    }
    else {
      iVar3 = 0;
      do {
        iVar2 = FUN_000c3ede(param_2,local_2c[iVar3],0,param_3,param_4);
        if (-1 < iVar2) {
          FUN_000c4a28(1,*param_4,0,&local_34);
          if (((char)local_34 != '\0') &&
             (iVar2 = FUN_000c4a6c(*(undefined4 *)(iVar1 + 0x194),*(undefined4 *)(iVar1 + 0x198),
                                   local_34,uStack_30), iVar2 != 0)) {
            FUN_000204c8(2,"Freq %u to EDMG channel %u at opclass %u",param_2,*param_4,*param_3);
            return 0;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 3);
    }
  }
  return 0xffffffff;
}
