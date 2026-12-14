// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_0001faa0、FUN_0007f22c，使用字符串 "ieee8021XKayMkaPartCKN="，并访问全局量 PTR_s_default_00103aa1_0x14_00128ed4，根据条件分支处理。
// 名称：FUN_00081df0
// 地址：0x81df0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

size_t FUN_00081df0(int param_1,char *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  char *param5;
  undefined4 uVar3;
  char *param4;
  char *param3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  size_t sVar7;
  char *param7;
  char *param6;

  if (param_1 == 0) {
    sVar7 = 0;
  }
  else {
    pcVar6 = param_2 + param_3;
    pcVar5 = param_2;
    for (piVar4 = *(int **)(param_1 + 0x90); piVar4 != (int *)(param_1 + 0x90);
        piVar4 = (int *)*piVar4) {
      sVar7 = (int)pcVar6 - (int)pcVar5;
      uVar1 = snprintf(pcVar5,sVar7,"ieee8021XKayMkaPartCKN=");
      if ((int)uVar1 < 0) {
        return sVar7;
      }
      if (param_3 <= uVar1) {
        return sVar7;
      }
      pcVar5 = pcVar5 + uVar1;
      iVar2 = FUN_0001faa0(pcVar5,(int)pcVar6 - (int)pcVar5,piVar4 + -0x1a,piVar4[-0x12]);
      if (*(char *)(piVar4 + -8) == '\0') {
        param3 = "false";
      }
      else {
        param3 = "true";
      }
      if (*(char *)((int)piVar4 + -0x1f) == '\0') {
        param4 = "false";
      }
      else {
        param4 = "true";
      }
      pcVar5 = pcVar5 + iVar2;
      if (*(char *)((int)piVar4 + -0x1d) == '\0') {
        param5 = "false";
      }
      else {
        param5 = "true";
      }
      if ((uint)piVar4[-6] < 4) {
        param6 = (&PTR_s_default_00103aa1_0x14_00128ed4)[piVar4[-6]];
      }
      else {
        param6 = "?";
      }
      if (*(char *)(piVar4 + -5) == '\0') {
        param7 = "false";
      }
      else {
        param7 = "true";
      }
      uVar1 = snprintf(pcVar5,(int)pcVar6 - (int)pcVar5,
                       "\nieee8021XKayMkaPartCached=%s\nieee8021XKayMkaPartActive=%s\nieee8021XKayMkaPartRetain=%s\nieee8021XKayMkaPartActivateControl=%s\nieee8021XKayMkaPartPrincipal=%s\n"
                       ,param3,param4,param5,param6,param7);
      if ((int)uVar1 < 0) {
        return sVar7;
      }
      if (param_3 <= uVar1) {
        return sVar7;
      }
      uVar3 = FUN_0007f22c(piVar4 + -4,1,pcVar5 + uVar1,pcVar6);
      pcVar5 = (char *)FUN_0007f22c(piVar4 + -2,0,uVar3,pcVar6);
    }
    sVar7 = (int)pcVar5 - (int)param_2;
  }
  return sVar7;
}
