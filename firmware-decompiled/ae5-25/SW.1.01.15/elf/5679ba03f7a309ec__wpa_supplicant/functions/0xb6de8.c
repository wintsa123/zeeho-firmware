// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001c9da、FUN_000204c8、strcmp、FUN_000cb9dc、FUN_000437ca，使用字符串 "bgscan"，并访问全局量 LAB_001434c8_1，根据条件分支处理。
// 名称：FUN_000b6de8
// 地址：0xb6de8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b6de8(int param_1,int param_2,char *param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0001c9da(param_2,param_3,param_4,0);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
    FUN_000204c8(2,&LAB_001434c8_1,param_3);
  }
  else {
    if (iVar1 != 1) {
      iVar1 = strcmp(param_3,"bgscan");
      if (iVar1 == 0) {
        if ((*(int *)(param_1 + 0xf4) == param_2) && (*(int *)(param_1 + 0x1c0) == 9)) {
          FUN_000cb9dc(param_1);
          return 0;
        }
      }
      else {
        iVar1 = strcmp(param_3,"bssid");
        if (((iVar1 != 0) && (iVar1 = strcmp(param_3,"bssid_hint"), iVar1 != 0)) &&
           (iVar1 = strcmp(param_3,"priority"), iVar1 != 0)) {
          FUN_000437ca(*(undefined4 *)(param_1 + 0x1b0),param_2);
          if ((param_2 == *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf4) == 0)) {
            FUN_00083d90(*(undefined4 *)(param_1 + 0x1b8));
          }
        }
        iVar1 = strcmp(param_3,"psk");
        if ((((iVar1 == 0) && (*param_4 == '\"')) && (*(int *)(param_2 + 0x14) != 0)) ||
           ((iVar1 = strcmp(param_3,"ssid"), iVar1 == 0 && (*(int *)(param_2 + 0x6c) != 0)))) {
          FUN_0001cc74(param_2);
        }
        else {
          iVar1 = strcmp(param_3,"priority");
          if (iVar1 == 0) {
            FUN_0001c68a(*(undefined4 *)(param_1 + 0xcc));
            return 0;
          }
        }
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}
