// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、FUN_0005ca18、builtin_strncpy、strchr、strlen，使用字符串 "conf=sta-"，并访问全局量 LAB_0005cb8e，根据条件分支处理。
// 名称：FUN_0005cb08
// 地址：0x5cb08
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005cb08(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  long lVar8;
  char *pcVar9;
  size_t sVar10;

  pcVar1 = strstr(param_2," conf=sta-");
  pcVar2 = (char *)0x0;
  if (pcVar1 != (char *)0x0) {
    pcVar2 = (char *)FUN_0005ca18(pcVar1 + 10);
    if (pcVar2 == (char *)0x0) {
      pcVar1 = (char *)0x0;
      goto LAB_0005cb8e;
    }
    pcVar2[0x2c] = '\0';
    pcVar2[0x2d] = '\0';
    pcVar2[0x2e] = '\0';
    pcVar2[0x2f] = '\0';
  }
  pcVar1 = strstr(param_2," conf=ap-");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = (char *)0x0;
    pcVar9 = pcVar2;
  }
  else {
    pcVar1 = (char *)FUN_0005ca18(pcVar1 + 9);
    if (pcVar1 == (char *)0x0) goto LAB_0005cb8e;
    pcVar1[0x2c] = '\x01';
    pcVar1[0x2d] = '\0';
    pcVar1[0x2e] = '\0';
    pcVar1[0x2f] = '\0';
    pcVar9 = pcVar1;
  }
  pcVar3 = strstr(param_2," conf=configurator");
  if (pcVar3 != (char *)0x0) {
    *(undefined4 *)(param_1 + 0x3b8) = 1;
  }
  if (pcVar9 == (char *)0x0) {
    return 0;
  }
  pcVar3 = strstr(param_2," ssid=");
  if (pcVar3 == (char *)0x0) {
    builtin_strncpy(pcVar9,"test",4);
    pcVar9[0x20] = '\x04';
    pcVar9[0x21] = '\0';
    pcVar9[0x22] = '\0';
    pcVar9[0x23] = '\0';
  }
  else {
    pcVar3 = pcVar3 + 6;
    pcVar4 = strchr(pcVar3,0x20);
    if (pcVar4 == (char *)0x0) {
      uVar5 = strlen(pcVar3);
    }
    else {
      uVar5 = (int)pcVar4 - (int)pcVar3;
    }
    *(uint *)(pcVar9 + 0x20) = uVar5 >> 1;
    if ((0x20 < uVar5 >> 1) || (iVar6 = FUN_00032c2a(pcVar3,pcVar9), iVar6 < 0)) goto LAB_0005cb8e;
  }
  pcVar3 = strstr(param_2," ssid_charset=");
  if (pcVar3 != (char *)0x0) {
    if (pcVar1 != (char *)0x0) {
      FUN_000337a0(3,"DPP: ssid64 option (ssid_charset param) not allowed for AP enrollee");
      goto LAB_0005cb8e;
    }
    iVar6 = atoi(pcVar3 + 0xe);
    *(int *)(pcVar9 + 0x24) = iVar6;
  }
  pcVar3 = strstr(param_2," pass=");
  if (pcVar3 != (char *)0x0) {
    pcVar3 = pcVar3 + 6;
    pcVar4 = strchr(pcVar3,0x20);
    if (pcVar4 == (char *)0x0) {
      uVar5 = strlen(pcVar3);
    }
    else {
      uVar5 = (int)pcVar4 - (int)pcVar3;
    }
    uVar5 = uVar5 >> 1;
    if (0x37 < uVar5 - 8) goto LAB_0005cb8e;
    iVar6 = FUN_000342d6(uVar5 + 1);
    *(int *)(pcVar9 + 0x38) = iVar6;
    if ((iVar6 == 0) || (iVar6 = FUN_00032c2a(pcVar3,iVar6,uVar5), iVar6 < 0)) goto LAB_0005cb8e;
  }
  pcVar3 = strstr(param_2," psk=");
  if (pcVar3 != (char *)0x0) {
    iVar6 = FUN_00032c2a(pcVar3 + 5,pcVar9 + 0x3c,0x20);
    if (iVar6 < 0) goto LAB_0005cb8e;
    pcVar9[0x5c] = '\x01';
    pcVar9[0x5d] = '\0';
    pcVar9[0x5e] = '\0';
    pcVar9[0x5f] = '\0';
  }
  pcVar3 = strstr(param_2," group_id=");
  if (pcVar3 != (char *)0x0) {
    pcVar3 = pcVar3 + 10;
    pcVar4 = strchr(pcVar3,0x20);
    if (pcVar4 == (char *)0x0) {
      sVar10 = strlen(pcVar3);
    }
    else {
      sVar10 = (int)pcVar4 - (int)pcVar3;
    }
    pvVar7 = malloc(sVar10 + 1);
    *(void **)(pcVar9 + 0x34) = pvVar7;
    if (pvVar7 == (void *)0x0) goto LAB_0005cb8e;
    memcpy(pvVar7,pcVar3,sVar10);
    *(undefined1 *)(*(int *)(pcVar9 + 0x34) + sVar10) = 0;
  }
  pcVar3 = strstr(param_2," expiry=");
  if (pcVar3 != (char *)0x0) {
    lVar8 = strtol(pcVar3 + 8,(char **)0x0,0);
    if (lVar8 < 1) goto LAB_0005cb8e;
    *(long *)(pcVar9 + 0x30) = lVar8;
  }
  pcVar3 = strstr(param_2," csrattrs=");
  if (pcVar3 != (char *)0x0) {
    pcVar3 = pcVar3 + 10;
    pcVar4 = strchr(pcVar3,0x20);
    if (pcVar4 == (char *)0x0) {
      sVar10 = strlen(pcVar3);
    }
    else {
      sVar10 = (int)pcVar4 - (int)pcVar3;
    }
    pvVar7 = (void *)FUN_000342d6(sVar10 + 1);
    *(void **)(pcVar9 + 0x60) = pvVar7;
    if (pvVar7 == (void *)0x0) goto LAB_0005cb8e;
    memcpy(pvVar7,pcVar3,sVar10);
  }
  iVar6 = FUN_0005c9c4(pcVar9);
  if (iVar6 != 0) {
    if (param_3 == 0) {
      *(char **)(param_1 + 0x3b0) = pcVar2;
      *(char **)(param_1 + 0x3a8) = pcVar1;
      return 0;
    }
    *(char **)(param_1 + 0x3b4) = pcVar2;
    *(char **)(param_1 + 0x3ac) = pcVar1;
    return 0;
  }
LAB_0005cb8e:
  FUN_0005c9f2(pcVar2);
  FUN_0005c9f2(pcVar1);
  return 0xffffffff;
}
