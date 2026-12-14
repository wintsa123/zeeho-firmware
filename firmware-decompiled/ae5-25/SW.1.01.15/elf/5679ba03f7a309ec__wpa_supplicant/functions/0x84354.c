// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_00085730、d，使用字符串 "UNKNOWN"，并访问全局量 DAT_0012b2d4，根据条件分支处理。
// 名称：FUN_00084354
// 地址：0x84354
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00084354(uint *param_1,char *param_2,size_t param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *param5;
  char *pcVar4;
  code *pcVar5;

  if (param_1 != (uint *)0x0) {
    if (*param_1 < 0xd) {
      pcVar4 = *(char **)(&DAT_0012b2d4 + *param_1 * 4);
    }
    else {
      pcVar4 = "UNKNOWN";
    }
    uVar1 = snprintf(param_2,param_3,"EAP state=%s\n",pcVar4);
    if ((-1 < (int)uVar1) && (uVar1 < param_3)) {
      if (param_1[1] != 0) {
        uVar2 = param_1[0x14];
        if ((uVar2 == 0) && (uVar2 = FUN_00085730(), uVar2 == 0)) {
          pcVar4 = "?";
        }
        else {
          pcVar4 = *(char **)(uVar2 + 8);
        }
        uVar2 = snprintf(param_2 + uVar1,param_3 - uVar1,"selectedMethod=%d (EAP-%s)\n",param_1[1],
                         pcVar4);
        if ((int)uVar2 < 0) {
          return uVar1;
        }
        if (param_3 - uVar1 <= uVar2) {
          return uVar1;
        }
        uVar1 = uVar1 + uVar2;
        if ((param_1[0x14] != 0) &&
           (pcVar5 = *(code **)(param_1[0x14] + 0x20), pcVar5 != (code *)0x0)) {
          iVar3 = (*pcVar5)(param_1,param_1[0x18],param_2 + uVar1,param_3 - uVar1,param_4);
          uVar1 = uVar1 + iVar3;
        }
      }
      if (param_4 == 0) {
        return uVar1;
      }
      if (param_1[2] < 5) {
        pcVar4 = *(char **)(&DAT_0012b2b4 + param_1[2] * 4);
      }
      else {
        pcVar4 = "UNKNOWN";
      }
      if (param_1[5] < 3) {
        param5 = *(char **)(&DAT_0012b2c8 + param_1[5] * 4);
      }
      else {
        param5 = "UNKNOWN";
      }
      uVar2 = snprintf(param_2 + uVar1,param_3 - uVar1,
                       "reqMethod=%d\nmethodState=%s\ndecision=%s\nClientTimeout=%d\n",param_1[8],
                       pcVar4,param5,param_1[0xc]);
      if ((int)uVar2 < 0) {
        return uVar1;
      }
      if (uVar2 < param_3 - uVar1) {
        return uVar1 + uVar2;
      }
      return uVar1;
    }
  }
  return 0;
}
