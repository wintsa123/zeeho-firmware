// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008451a、FUN_000252ba、strstr、atoi、FUN_000204c8，使用字符串 "fast_provisioning="，并访问全局量 LAB_0006b0c2，根据条件分支处理。
// 名称：FUN_0006b01e
// 地址：0x6b01e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006b01e(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;

  iVar1 = FUN_0008451a();
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_000252ba(0x13c);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  pcVar5 = *(char **)(iVar1 + 0x10c);
  puVar2[0xd] = 1;
  puVar2[0x40] = 10;
  if (pcVar5 != (char *)0x0) {
    pcVar3 = strstr(pcVar5,"fast_provisioning=");
    if (pcVar3 != (char *)0x0) {
      iVar4 = atoi(pcVar3 + 0x12);
      puVar2[0x17] = iVar4;
      FUN_000204c8(2,"EAP-FAST: Automatic PAC provisioning mode: %d",iVar4);
    }
    pcVar3 = strstr(pcVar5,"fast_max_pac_list_len=");
    if (pcVar3 != (char *)0x0) {
      iVar4 = atoi(pcVar3 + 0x16);
      if (iVar4 == 0) {
        puVar2[0x40] = 1;
      }
      else {
        puVar2[0x40] = iVar4;
      }
      FUN_000204c8(2,"EAP-FAST: Maximum PAC list length: %lu",puVar2[0x40]);
    }
    pcVar5 = strstr(pcVar5,"fast_pac_format=binary");
    if (pcVar5 != (char *)0x0) {
      puVar2[0x41] = 1;
      FUN_000204c8(2,"EAP-FAST: Using binary format for PAC list");
    }
  }
  iVar4 = FUN_000ac7d0(iVar1,"auth=",puVar2 + 0x13,puVar2 + 0x14,0,param_2);
  if (iVar4 < 0) goto LAB_0006b0c2;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  iVar4 = FUN_000abe82(param_1,puVar2,iVar1,0x2b);
  if (iVar4 == 0) {
    iVar4 = FUN_000b02fc(*(undefined4 *)(param_1 + 0xa8),*puVar2,0x6b1c5,puVar2);
    if (iVar4 < 0) {
      pcVar5 = "EAP-FAST: Failed to set SessionTicket callback";
    }
    else {
      iVar4 = FUN_000af338(*(undefined4 *)(param_1 + 0xa8),*puVar2);
      if (iVar4 != 0) {
        FUN_000204c8(2,"EAP-FAST: Failed to enable TLS workarounds");
      }
      if (*(int *)(iVar1 + 0x144) == 0) {
        pcVar5 = "EAP-FAST: No PAC file configured";
      }
      else {
        if (puVar2[0x41] == 0) {
LAB_0006b12e:
          iVar1 = FUN_0006c97a(param_1,puVar2 + 0x3e,*(undefined4 *)(iVar1 + 0x144));
          if (-1 < iVar1) {
LAB_0006b158:
            FUN_0006ce34(puVar2[0x3e],puVar2[0x40]);
            if (puVar2[0x3e] != 0) {
              return puVar2;
            }
            if (puVar2[0x17] == 0) {
              FUN_000204c8(3,"EAP-FAST: No PAC configured and provisioning disabled");
              FUN_0006afa8(param_1,puVar2);
              return (undefined4 *)0x0;
            }
            return puVar2;
          }
        }
        else {
          iVar4 = FUN_0006ce6a(param_1,puVar2 + 0x3e,*(int *)(iVar1 + 0x144));
          if (-1 < iVar4) {
            if (puVar2[0x41] != 0) goto LAB_0006b158;
            goto LAB_0006b12e;
          }
        }
        pcVar5 = "EAP-FAST: Failed to load PAC file";
      }
    }
  }
  else {
    pcVar5 = "EAP-FAST: Failed to initialize SSL.";
  }
  FUN_000204c8(3,pcVar5);
LAB_0006b0c2:
  FUN_0006afa8(param_1,puVar2);
  return (undefined4 *)0x0;
}
