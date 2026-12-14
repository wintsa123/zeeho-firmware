// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a28、FUN_00020908、FUN_00020a08、FUN_00020498、FUN_0001f6a8，使用字符串 "wpa_supplicant v%s"，并访问全局量 LAB_000c8e2e_1，根据条件分支处理。
// 名称：FUN_000cb804
// 地址：0xcb804
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000cb804(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_00020a28(&LAB_000c8e2e_1);
  if ((param_1[9] == 0) || (FUN_00020908(), param_1[9] == 0)) {
    if (param_1[10] == 0) {
      FUN_00020a08();
      goto LAB_000cb830;
    }
LAB_000cb834:
    FUN_00020498();
  }
  else {
LAB_000cb830:
    if (param_1[10] != 0) goto LAB_000cb834;
  }
  iVar1 = FUN_0001f6a8();
  if (iVar1 == 0) {
    iVar1 = FUN_000252ba(0xf4);
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(iVar1 + 0x80) = iVar1 + 0x80;
    *(int *)(iVar1 + 0x84) = iVar1 + 0x80;
    *(int *)(iVar1 + 0x88) = iVar1 + 0x88;
    *(int *)(iVar1 + 0x8c) = iVar1 + 0x88;
    *(undefined4 *)(iVar1 + 4) = *param_1;
    *(undefined4 *)(iVar1 + 8) = param_1[1];
    *(undefined4 *)(iVar1 + 0x24) = param_1[8];
    if ((char *)param_1[2] != (char *)0x0) {
      pcVar2 = strdup((char *)param_1[2]);
      *(char **)(iVar1 + 0xc) = pcVar2;
    }
    if ((char *)param_1[6] != (char *)0x0) {
      pcVar2 = strdup((char *)param_1[6]);
      *(char **)(iVar1 + 0x1c) = pcVar2;
    }
    if ((char *)param_1[7] != (char *)0x0) {
      pcVar2 = strdup((char *)param_1[7]);
      *(char **)(iVar1 + 0x20) = pcVar2;
    }
    if ((char *)param_1[0xc] != (char *)0x0) {
      pcVar2 = strdup((char *)param_1[0xc]);
      *(char **)(iVar1 + 0x34) = pcVar2;
    }
    if ((char *)param_1[0xd] != (char *)0x0) {
      pcVar2 = strdup((char *)param_1[0xd]);
      *(char **)(iVar1 + 0x38) = pcVar2;
    }
    if ((char *)param_1[0xf] != (char *)0x0) {
      pcVar2 = strdup((char *)param_1[0xf]);
      *(char **)(iVar1 + 0x40) = pcVar2;
    }
    DAT_001718ec = param_1[3];
    *(undefined4 *)(iVar1 + 0x10) = DAT_001718ec;
    DAT_00172458 = param_1[4];
    *(undefined4 *)(iVar1 + 0x14) = DAT_00172458;
    DAT_0017244c = param_1[5];
    *(undefined4 *)(iVar1 + 0x18) = DAT_0017244c;
    FUN_000204c8(2,"wpa_supplicant v%s","2.10-rtw-9-g422792039");
    iVar3 = FUN_000255d4();
    if (iVar3 == 0) {
      FUN_000b420c(param_1[0xe]);
      iVar3 = FUN_000c0434(iVar1);
      *(int *)(iVar1 + 0x44) = iVar3;
      if (iVar3 == 0) goto LAB_000cb906;
      iVar3 = FUN_0001df60(iVar1);
      if (iVar3 == 0) {
        piVar5 = &DAT_0015ff00;
        while( true ) {
          uVar4 = *(uint *)(iVar1 + 0x54);
          if (*piVar5 == 0) break;
          *(uint *)(iVar1 + 0x54) = uVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        if (uVar4 == 0) {
          pcVar2 = "No drivers enabled";
        }
        else {
          if (uVar4 >> 0x1e != 0) {
            *(undefined4 *)(iVar1 + 0x50) = 0;
            goto LAB_000cb906;
          }
          iVar3 = FUN_000252ba(uVar4 << 2);
          *(int *)(iVar1 + 0x50) = iVar3;
          if (iVar3 == 0) goto LAB_000cb906;
          iVar3 = FUN_00061e1c(iVar1);
          if (-1 < iVar3) {
            FUN_000256e6(10,0,0xc91b9,iVar1,0);
            return iVar1;
          }
          pcVar2 = "Failed to initialize Wi-Fi Display";
        }
        FUN_000204c8(5,pcVar2);
LAB_000cb906:
        FUN_000cb740(iVar1);
        return 0;
      }
    }
    else {
      FUN_000204c8(5,"Failed to initialize event loop");
    }
    FUN_000cb740(iVar1);
  }
  else {
    FUN_000204c8(5,"Failed to register EAP methods");
    if (iVar1 == -2) {
      FUN_000204c8(5,"Two or more EAP methods used the same EAP type.");
    }
  }
  return 0;
}
