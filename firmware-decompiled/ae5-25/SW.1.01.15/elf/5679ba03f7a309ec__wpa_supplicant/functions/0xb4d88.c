// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strchr、atoi、__isoc99_sscanf、FUN_00053998、strstr，使用字符串 "%x"，并访问全局量 LAB_000b4e94，根据条件分支处理。
// 名称：FUN_000b4d88
// 地址：0xb4d88
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b4d88(undefined4 param_1,int param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  size_t sVar7;
  undefined4 uVar8;
  undefined2 local_30 [2];
  int local_2c;
  uint local_28;
  uint local_24 [2];

  pcVar1 = strchr(param_3,0x20);
  if (pcVar1 == (char *)0x0) {
    return 0xffffffff;
  }
  *pcVar1 = '\0';
  iVar2 = atoi(param_3);
  if (iVar2 < 3) {
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  else if (iVar2 != 4) {
    return 0xffffffff;
  }
  pcVar3 = strchr(pcVar1 + 1,0x20);
  if (pcVar3 == (char *)0x0) {
    return 0xffffffff;
  }
  *pcVar3 = '\0';
  iVar4 = __isoc99_sscanf(pcVar1 + 1,"%x",&local_2c);
  if (iVar4 != 1) {
    return 0xffffffff;
  }
  if (local_2c == 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_00053998(param_1);
  if (iVar4 == 0) {
    if (param_2 != 0) {
      return 0xffffffff;
    }
  }
  else if (param_2 == 0) {
    return 0xffffffff;
  }
  iVar4 = __isoc99_sscanf(pcVar3 + 1,"%x",&local_28);
  if (iVar4 != 1) {
    return 0xffffffff;
  }
  if (0xff < local_28) {
    return 0xffffffff;
  }
  pcVar1 = strchr(pcVar3 + 1,0x20);
  if (pcVar1 == (char *)0x0) {
    return 0xffffffff;
  }
  iVar4 = __isoc99_sscanf(pcVar1 + 1,"%x",local_24);
  if (iVar4 != 1) {
    return 0xffffffff;
  }
  if ((local_24[0] & 0x1108) == 0) {
    return 0xffffffff;
  }
  pcVar1 = strchr(pcVar1 + 1,0x20);
  if (pcVar1 == (char *)0x0) {
    return 0xffffffff;
  }
  if ((pcVar1[1] & 0xdfU) == 0) {
    return 0xffffffff;
  }
  pcVar5 = strchr(pcVar1 + 1,0x20);
  pcVar3 = pcVar5;
  if (pcVar5 != (char *)0x0) {
    pcVar3 = pcVar5 + 1;
    *pcVar5 = '\0';
    if ((pcVar5[1] != '\0') && (pcVar5 = strstr(pcVar3,"cpt="), pcVar5 != (char *)0x0)) {
      pcVar6 = strchr(pcVar3,0x20);
      pcVar3 = pcVar6;
      if (pcVar6 != (char *)0x0) {
        pcVar3 = pcVar6 + 1;
        *pcVar6 = '\0';
      }
      iVar4 = FUN_000b4ac4(pcVar5 + 4,local_30);
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      goto LAB_000b4e94;
    }
  }
  local_30[0] = 1;
LAB_000b4e94:
  pcVar5 = (char *)0x0;
  if (pcVar3 != (char *)0x0) {
    if (*pcVar3 == '\0') {
      pcVar5 = (char *)0x0;
    }
    else {
      pcVar5 = strstr(pcVar3,"svc_info=\'");
      if (pcVar5 != (char *)0x0) {
        pcVar5 = pcVar5 + 9;
        sVar7 = strlen(pcVar5);
        FUN_00020116(pcVar5,sVar7,pcVar5,sVar7);
      }
    }
  }
  uVar8 = FUN_000539ca(param_1,iVar2,local_2c,pcVar1 + 1,local_28 & 0xff,local_24[0] & 0xffff,pcVar5
                       ,local_30);
  return uVar8;
}
