// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00032f98、snprintf、FUN_0003ef30、FUN_000367bc、FUN_00037abc，使用字符串 "bssid=%02x:%02x:%02x:%02x:%02x:%02x ssid=%s "，并访问全局量 LAB_0003f28c，根据条件分支处理。
// 名称：FUN_0003f08c
// 地址：0x3f08c
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_0003f08c(int param_1,char *param_2,uint param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;

  bVar1 = *(byte *)(param_1 + 0x11);
  uVar6 = (uint)*(byte *)(param_1 + 0x16);
  uVar9 = (uint)*(byte *)(param_1 + 0x12);
  uVar11 = (uint)*(byte *)(param_1 + 0x13);
  uVar12 = (uint)*(byte *)(param_1 + 0x14);
  uVar13 = (uint)*(byte *)(param_1 + 0x15);
  uVar2 = FUN_00032f98(*(int *)(param_1 + 8) + 0xe0,*(undefined4 *)(*(int *)(param_1 + 8) + 0x100));
  uVar3 = snprintf(param_2,param_3,"bssid=%02x:%02x:%02x:%02x:%02x:%02x\nssid=%s\n",(uint)bVar1,
                   uVar9,uVar11,uVar12,uVar13,uVar6,uVar2);
  if (((int)uVar3 < 0) || (param_3 <= uVar3)) {
    return 0;
  }
  pcVar10 = param_2 + uVar3;
  iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x178);
  if (iVar7 != 0) {
    uVar4 = snprintf(pcVar10,param_3 - uVar3,"wpa=%d\n",iVar7,uVar9,uVar11,uVar12,uVar13,uVar6,uVar2
                    );
    if ((int)uVar4 < 0) {
      return uVar3;
    }
    if (param_3 - uVar3 <= uVar4) {
      return uVar3;
    }
    pcVar10 = pcVar10 + uVar4;
  }
  pcVar8 = param_2 + param_3;
  if ((*(int *)(*(int *)(param_1 + 8) + 0x178) != 0) &&
     (iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x180), iVar7 != 0)) {
    uVar3 = snprintf(pcVar10,(int)pcVar8 - (int)pcVar10,"key_mgmt=",iVar7,uVar9,uVar11,uVar12,uVar13
                     ,uVar6,uVar2);
    if (((int)uVar3 < 0) || ((uint)((int)pcVar8 - (int)pcVar10) <= uVar3)) goto LAB_0003f28c;
    pcVar10 = pcVar10 + uVar3;
    iVar7 = FUN_0003ef30(param_1 + 8,pcVar10,(int)pcVar8 - (int)pcVar10);
    pcVar10 = pcVar10 + iVar7;
    uVar3 = snprintf(pcVar10,(int)pcVar8 - (int)pcVar10,"\n");
    if (((int)uVar3 < 0) || ((uint)((int)pcVar8 - (int)pcVar10) <= uVar3)) goto LAB_0003f152;
    pcVar10 = pcVar10 + uVar3;
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x178) != 0) {
    uVar5 = FUN_000367bc(*(undefined4 *)(*(int *)(param_1 + 8) + 0x1a4));
    uVar3 = snprintf(pcVar10,(int)pcVar8 - (int)pcVar10,"group_cipher=%s\n",uVar5,uVar9,uVar11,
                     uVar12,uVar13,uVar6,uVar2);
    if (((int)uVar3 < 0) || ((uint)((int)pcVar8 - (int)pcVar10) <= uVar3)) goto LAB_0003f28c;
    pcVar10 = pcVar10 + uVar3;
  }
  if ((*(int *)(*(int *)(param_1 + 8) + 0x178) << 0x1e < 0) &&
     (iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x1cc), iVar7 != 0)) {
    uVar3 = snprintf(pcVar10,(int)pcVar8 - (int)pcVar10,"rsn_pairwise_cipher=",iVar7,uVar9,uVar11,
                     uVar12,uVar13,uVar6,uVar2);
    if (((int)uVar3 < 0) || ((uint)((int)pcVar8 - (int)pcVar10) <= uVar3)) goto LAB_0003f28c;
    pcVar10 = pcVar10 + uVar3;
    iVar7 = FUN_00037abc(pcVar10,pcVar8,*(undefined4 *)(*(int *)(param_1 + 8) + 0x1cc),&DAT_00091e1e
                        );
    if (iVar7 < 0) goto LAB_0003f152;
    pcVar10 = pcVar10 + iVar7;
    uVar3 = snprintf(pcVar10,(int)pcVar8 - (int)pcVar10,"\n");
    if (((int)uVar3 < 0) || ((uint)((int)pcVar8 - (int)pcVar10) <= uVar3)) goto LAB_0003f152;
    pcVar10 = pcVar10 + uVar3;
  }
  if ((*(int *)(*(int *)(param_1 + 8) + 0x178) << 0x1f < 0) &&
     (*(int *)(*(int *)(param_1 + 8) + 0x19c) != 0)) {
    uVar3 = snprintf(pcVar10,(int)pcVar8 - (int)pcVar10,"wpa_pairwise_cipher=");
    if (((int)uVar3 < 0) || ((uint)((int)pcVar8 - (int)pcVar10) <= uVar3)) goto LAB_0003f28c;
    pcVar10 = pcVar10 + uVar3;
    iVar7 = FUN_00037abc(pcVar10,pcVar8,*(undefined4 *)(*(int *)(param_1 + 8) + 0x19c),&DAT_00091e1e
                        );
    if (iVar7 < 0) {
LAB_0003f152:
      return (int)pcVar10 - (int)param_2;
    }
    pcVar10 = pcVar10 + iVar7;
    uVar3 = snprintf(pcVar10,(int)pcVar8 - (int)pcVar10,"\n");
    if (((int)uVar3 < 0) || ((uint)((int)pcVar8 - (int)pcVar10) <= uVar3)) goto LAB_0003f152;
    pcVar10 = pcVar10 + uVar3;
  }
  if ((*(int *)(*(int *)(param_1 + 8) + 0x178) != 0) &&
     (*(int *)(*(int *)(param_1 + 8) + 0x1bc) != 0)) {
    uVar3 = snprintf(pcVar10,(int)pcVar8 - (int)pcVar10,"wpa_deny_ptk0_rekey=%d\n");
    if (((int)uVar3 < 0) || ((uint)((int)pcVar8 - (int)pcVar10) <= uVar3)) goto LAB_0003f28c;
    pcVar10 = pcVar10 + uVar3;
  }
  if ((*(int *)(*(int *)(param_1 + 8) + 0x178) << 0x1e < 0) &&
     (*(int *)(*(int *)(param_1 + 8) + 0x17c) != 0)) {
    uVar3 = snprintf(pcVar10,(int)pcVar8 - (int)pcVar10,"extended_key_id=%d\n");
    if ((-1 < (int)uVar3) && (uVar3 < (uint)((int)pcVar8 - (int)pcVar10))) {
      pcVar10 = pcVar10 + uVar3;
    }
  }
LAB_0003f28c:
  return (int)pcVar10 - (int)param_2;
}
