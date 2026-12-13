// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_0006a448
// 地址：0x6a448
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006a448(undefined4 *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_a4 [136];

  FUN_000338a0(*param_1,3,"DPP-CONF-RECEIVED ");
  uVar5 = *param_1;
  uVar1 = FUN_0005dbac(param_3[0x24]);
  FUN_000338a0(uVar5,3,"DPP-CONFOBJ-AKM %s",uVar1);
  if ((char)param_3[9] != '\0') {
    uVar5 = *param_1;
    uVar1 = FUN_00032f98(param_3 + 1);
    FUN_000338a0(uVar5,3,"DPP-CONFOBJ-SSID %s",uVar1);
  }
  if (*param_3 != 0) {
    FUN_000338a0(*param_1,3,"DPP-CONNECTOR %s");
  }
  if ((char)param_3[0xb] == '\0') {
    if (param_3[0x23] == 0) goto LAB_0006a4c6;
    FUN_00032dd8(auStack_a4,0x41,param_3 + 0x1b,0x20);
    pcVar4 = "DPP-CONFOBJ-PSK %s";
  }
  else {
    sVar2 = strlen((char *)(param_3 + 0xb));
    FUN_00032dd8(auStack_a4,0x81,param_3 + 0xb,sVar2);
    pcVar4 = "DPP-CONFOBJ-PASS %s";
  }
  FUN_000338a0(*param_1,3,pcVar4,auStack_a4);
LAB_0006a4c6:
  iVar6 = param_3[0x25];
  if (iVar6 != 0) {
    iVar7 = *(int *)(iVar6 + 4);
    sVar2 = iVar7 * 2 + 1;
    pvVar3 = malloc(sVar2);
    if (pvVar3 != (void *)0x0) {
      FUN_00032dd8(pvVar3,sVar2,*(undefined4 *)(iVar6 + 8),iVar7);
      FUN_000338a0(*param_1,3,"DPP-C-SIGN-KEY %s",pvVar3);
      free(pvVar3);
    }
  }
  iVar6 = *(int *)(param_2 + 0xa80);
  if (iVar6 != 0) {
    iVar7 = *(int *)(iVar6 + 4);
    sVar2 = iVar7 * 2 + 1;
    pvVar3 = malloc(sVar2);
    if (pvVar3 != (void *)0x0) {
      FUN_00032dd8(pvVar3,sVar2,*(undefined4 *)(iVar6 + 8),iVar7);
      if (*(int *)(param_2 + 0xa84) == 0) {
        FUN_000338a0(*param_1,3,"DPP-NET-ACCESS-KEY %s",pvVar3);
      }
      else {
        FUN_000338a0(*param_1,3,"DPP-NET-ACCESS-KEY %s %lu",pvVar3,*(int *)(param_2 + 0xa84));
      }
      free(pvVar3);
      return;
    }
  }
  return;
}
