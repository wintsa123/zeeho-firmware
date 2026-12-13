// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00036138
// 地址：0x36138
// 组件：hostapd
// 反编译器：Ghidra 12.2

size_t FUN_00036138(undefined4 param_1,size_t param_2,size_t param_3,size_t param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 local_60 [4];
  undefined4 auStack_50 [12];

  if (param_2 == 0) {
    FUN_000337a0(2,"WPA: KCK not set - cannot calculate MIC");
    return 0xffffffff;
  }
  switch(param_4) {
  case 0:
    if (param_3 == 0x8000) {
      pcVar5 = "WPA: EAPOL-Key MIC using AES-CMAC (AKM-defined - OSEN)";
      goto LAB_000361c6;
    }
    if ((int)param_3 < 0x8001) {
      if ((param_3 == 0x400) || (param_3 == 0x800)) {
        pcVar5 = "WPA: EAPOL-Key MIC using AES-CMAC (AKM-defined - SAE)";
        goto LAB_000361c6;
      }
    }
    else if (param_3 == 0x800000) {
      FUN_000337a0(2,"WPA: EAPOL-Key MIC using HMAC-SHA%u (AKM-defined - DPP)",param_2 << 4);
      if (param_2 == 0x10) {
        iVar1 = FUN_00075370(param_1,0x10,param_5,param_6,local_60);
LAB_00036218:
        if (iVar1 == 0) {
          memcpy(param_7,local_60,param_2);
          return param_4;
        }
        return 0xffffffff;
      }
      if (param_2 == 0x18) {
        iVar1 = FUN_000753b8(param_1,0x18,param_5,param_6,local_60);
        goto LAB_00036218;
      }
      if (param_2 == 0x20) {
        iVar1 = FUN_00075400(param_1,0x20,param_5,param_6,local_60);
        goto LAB_00036218;
      }
      pcVar5 = "DPP: Unsupported KCK length: %u";
      uVar3 = 3;
      goto LAB_00036262;
    }
    pcVar5 = "WPA: EAPOL-Key MIC algorithm not known (AKM-defined - akmp=0x%x)";
    param_2 = param_3;
    break;
  case 1:
    FUN_000337a0(2,"WPA: EAPOL-Key MIC using HMAC-MD5");
    sVar2 = FUN_000752ae(param_1,param_2,param_5,param_6,param_7);
    return sVar2;
  case 2:
    FUN_000337a0(2,"WPA: EAPOL-Key MIC using HMAC-SHA1");
    puVar6 = local_60;
    iVar1 = FUN_00075328(param_1,param_2,param_5,param_6,puVar6);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    do {
      uVar3 = *puVar6;
      uVar4 = puVar6[1];
      puVar6 = puVar6 + 2;
      *param_7 = uVar3;
      param_7[1] = uVar4;
      param_7 = param_7 + 2;
    } while (puVar6 != auStack_50);
    return 0;
  case 3:
    pcVar5 = "WPA: EAPOL-Key MIC using AES-CMAC";
LAB_000361c6:
    FUN_000337a0(2,pcVar5);
    sVar2 = FUN_00076f42(param_1,param_5,param_6,param_7);
    return sVar2;
  default:
    pcVar5 = "WPA: EAPOL-Key MIC algorithm not known (ver=%d)";
    param_2 = param_4;
  }
  uVar3 = 2;
LAB_00036262:
  FUN_000337a0(uVar3,pcVar5,param_2);
  return 0xffffffff;
}
