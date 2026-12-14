// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、FUN_0002cc20、strchr、strlen、FUN_0001f8f2，使用字符串 "conf=sta-"，并访问全局量 LAB_0002cdac，根据条件分支处理。
// 名称：FUN_0002cd10
// 地址：0x2cd10
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cd10(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  long lVar8;
  int iVar9;
  size_t sVar10;

  pcVar1 = strstr(param_2," conf=sta-");
  iVar2 = 0;
  if (pcVar1 != (char *)0x0) {
    iVar2 = FUN_0002cc20(pcVar1 + 10);
    if (iVar2 == 0) {
      iVar3 = 0;
      goto LAB_0002cdac;
    }
    *(undefined4 *)(iVar2 + 0x2c) = 0;
  }
  pcVar1 = strstr(param_2," conf=ap-");
  if (pcVar1 == (char *)0x0) {
    iVar3 = 0;
    iVar9 = iVar2;
  }
  else {
    iVar3 = FUN_0002cc20(pcVar1 + 9);
    if (iVar3 == 0) goto LAB_0002cdac;
    *(undefined4 *)(iVar3 + 0x2c) = 1;
    iVar9 = iVar3;
  }
  pcVar1 = strstr(param_2," conf=configurator");
  if (pcVar1 != (char *)0x0) {
    *(undefined4 *)(param_1 + 0x3b8) = 1;
  }
  if (iVar9 == 0) {
    return 0;
  }
  pcVar1 = strstr(param_2," ssid=");
  if (pcVar1 != (char *)0x0) {
    pcVar1 = pcVar1 + 6;
    pcVar4 = strchr(pcVar1,0x20);
    if (pcVar4 == (char *)0x0) {
      uVar5 = strlen(pcVar1);
    }
    else {
      uVar5 = (int)pcVar4 - (int)pcVar1;
    }
    *(uint *)(iVar9 + 0x20) = uVar5 >> 1;
    if ((uVar5 >> 1 < 0x21) && (iVar6 = FUN_0001f8f2(pcVar1,iVar9), -1 < iVar6)) {
      pcVar1 = strstr(param_2," ssid_charset=");
      if (pcVar1 != (char *)0x0) {
        if (iVar3 != 0) {
          FUN_000204c8(3,"DPP: ssid64 option (ssid_charset param) not allowed for AP enrollee");
          goto LAB_0002cdac;
        }
        iVar6 = atoi(pcVar1 + 0xe);
        *(int *)(iVar9 + 0x24) = iVar6;
      }
      pcVar1 = strstr(param_2," pass=");
      if (pcVar1 != (char *)0x0) {
        pcVar1 = pcVar1 + 6;
        pcVar4 = strchr(pcVar1,0x20);
        if (pcVar4 == (char *)0x0) {
          uVar5 = strlen(pcVar1);
        }
        else {
          uVar5 = (int)pcVar4 - (int)pcVar1;
        }
        uVar5 = uVar5 >> 1;
        if (0x37 < uVar5 - 8) goto LAB_0002cdac;
        iVar6 = FUN_000252ba(uVar5 + 1);
        *(int *)(iVar9 + 0x38) = iVar6;
        if ((iVar6 == 0) || (iVar6 = FUN_0001f8f2(pcVar1,iVar6,uVar5), iVar6 < 0))
        goto LAB_0002cdac;
      }
      pcVar1 = strstr(param_2," psk=");
      if (pcVar1 != (char *)0x0) {
        iVar6 = FUN_0001f8f2(pcVar1 + 5,iVar9 + 0x3c,0x20);
        if (iVar6 < 0) goto LAB_0002cdac;
        *(undefined4 *)(iVar9 + 0x5c) = 1;
      }
      pcVar1 = strstr(param_2," group_id=");
      if (pcVar1 != (char *)0x0) {
        pcVar1 = pcVar1 + 10;
        pcVar4 = strchr(pcVar1,0x20);
        if (pcVar4 == (char *)0x0) {
          sVar10 = strlen(pcVar1);
        }
        else {
          sVar10 = (int)pcVar4 - (int)pcVar1;
        }
        pvVar7 = malloc(sVar10 + 1);
        *(void **)(iVar9 + 0x34) = pvVar7;
        if (pvVar7 == (void *)0x0) goto LAB_0002cdac;
        memcpy(pvVar7,pcVar1,sVar10);
        *(undefined1 *)(*(int *)(iVar9 + 0x34) + sVar10) = 0;
      }
      pcVar1 = strstr(param_2," expiry=");
      if (pcVar1 != (char *)0x0) {
        lVar8 = strtol(pcVar1 + 8,(char **)0x0,0);
        if (lVar8 < 1) goto LAB_0002cdac;
        *(long *)(iVar9 + 0x30) = lVar8;
      }
      pcVar1 = strstr(param_2," csrattrs=");
      if (pcVar1 != (char *)0x0) {
        pcVar1 = pcVar1 + 10;
        pcVar4 = strchr(pcVar1,0x20);
        if (pcVar4 == (char *)0x0) {
          sVar10 = strlen(pcVar1);
        }
        else {
          sVar10 = (int)pcVar4 - (int)pcVar1;
        }
        pvVar7 = (void *)FUN_000252ba(sVar10 + 1);
        *(void **)(iVar9 + 0x60) = pvVar7;
        if (pvVar7 == (void *)0x0) goto LAB_0002cdac;
        memcpy(pvVar7,pcVar1,sVar10);
      }
      iVar9 = FUN_0002cbcc(iVar9);
      if (iVar9 != 0) {
        if (param_3 == 0) {
          *(int *)(param_1 + 0x3b0) = iVar2;
          *(int *)(param_1 + 0x3a8) = iVar3;
          return 0;
        }
        *(int *)(param_1 + 0x3b4) = iVar2;
        *(int *)(param_1 + 0x3ac) = iVar3;
        return 0;
      }
    }
  }
LAB_0002cdac:
  FUN_0002cbfa(iVar2);
  FUN_0002cbfa(iVar3);
  return 0xffffffff;
}
