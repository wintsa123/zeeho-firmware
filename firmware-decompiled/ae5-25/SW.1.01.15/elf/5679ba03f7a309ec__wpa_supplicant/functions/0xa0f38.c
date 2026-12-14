// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、FUN_0002dd78、FUN_0001fc60、FUN_0001faa0、strlen，使用字符串 "DPP-CONF-RECEIVED"，并访问全局量 LAB_000a0fb6，根据条件分支处理。
// 名称：FUN_000a0f38
// 地址：0xa0f38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a0f38(undefined4 *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_a4 [136];

  FUN_00020a34(*param_1,3,"DPP-CONF-RECEIVED ");
  uVar5 = *param_1;
  uVar1 = FUN_0002dd78(param_3[0x24]);
  FUN_00020a34(uVar5,3,"DPP-CONFOBJ-AKM %s",uVar1);
  if ((char)param_3[9] != '\0') {
    uVar5 = *param_1;
    uVar1 = FUN_0001fc60(param_3 + 1);
    FUN_00020a34(uVar5,3,"DPP-CONFOBJ-SSID %s",uVar1);
  }
  if (*param_3 != 0) {
    FUN_00020a34(*param_1,3,"DPP-CONNECTOR %s");
  }
  if ((char)param_3[0xb] == '\0') {
    if (param_3[0x23] == 0) goto LAB_000a0fb6;
    FUN_0001faa0(auStack_a4,0x41,param_3 + 0x1b,0x20);
    pcVar4 = "DPP-CONFOBJ-PSK %s";
  }
  else {
    sVar2 = strlen((char *)(param_3 + 0xb));
    FUN_0001faa0(auStack_a4,0x81,param_3 + 0xb,sVar2);
    pcVar4 = "DPP-CONFOBJ-PASS %s";
  }
  FUN_00020a34(*param_1,3,pcVar4,auStack_a4);
LAB_000a0fb6:
  iVar6 = param_3[0x25];
  if (iVar6 != 0) {
    iVar7 = *(int *)(iVar6 + 4);
    sVar2 = iVar7 * 2 + 1;
    pvVar3 = malloc(sVar2);
    if (pvVar3 != (void *)0x0) {
      FUN_0001faa0(pvVar3,sVar2,*(undefined4 *)(iVar6 + 8),iVar7);
      FUN_00020a34(*param_1,3,"DPP-C-SIGN-KEY %s",pvVar3);
      free(pvVar3);
    }
  }
  iVar6 = *(int *)(param_2 + 0xa80);
  if (iVar6 != 0) {
    iVar7 = *(int *)(iVar6 + 4);
    sVar2 = iVar7 * 2 + 1;
    pvVar3 = malloc(sVar2);
    if (pvVar3 != (void *)0x0) {
      FUN_0001faa0(pvVar3,sVar2,*(undefined4 *)(iVar6 + 8),iVar7);
      if (*(int *)(param_2 + 0xa84) == 0) {
        FUN_00020a34(*param_1,3,"DPP-NET-ACCESS-KEY %s",pvVar3);
      }
      else {
        FUN_00020a34(*param_1,3,"DPP-NET-ACCESS-KEY %s %lu",pvVar3,*(int *)(param_2 + 0xa84));
      }
      free(pvVar3);
      return;
    }
  }
  return;
}
