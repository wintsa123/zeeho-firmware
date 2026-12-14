// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 snprintf、FUN_00044ac8、FUN_00047274，使用字符串 "[%s-"，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_000b5676
// 地址：0xb5676
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000b5676(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  int local_2c;
  int local_28;

  uVar1 = snprintf(param_1,param_2 - (int)param_1,"[%s-",param_3);
  if ((int)uVar1 < 0) {
    return param_1;
  }
  if ((uint)(param_2 - (int)param_1) <= uVar1) {
    return param_1;
  }
  param_1 = param_1 + uVar1;
  iVar2 = FUN_00044ac8(param_4,param_5,auStack_40);
  uVar1 = param_2 - (int)param_1;
  pcVar6 = param_1;
  if (iVar2 < 0) {
    uVar3 = snprintf(param_1,uVar1,"?]");
    if ((int)uVar3 < 0) {
      return param_1;
    }
    if (uVar1 <= uVar3) {
      return param_1;
    }
  }
  else {
    if (local_2c << 0x1f < 0) {
      uVar3 = snprintf(param_1,uVar1,"%sEAP",&DAT_00157976);
      if ((int)uVar3 < 0) {
        return param_1;
      }
      if (uVar1 <= uVar3) {
        return param_1;
      }
      pcVar6 = param_1 + uVar3;
    }
    if (local_2c << 0x1e < 0) {
      puVar4 = &DAT_0012d8dc;
      if (pcVar6 == param_1) {
        puVar4 = &DAT_00157976;
      }
      uVar1 = snprintf(pcVar6,param_2 - (int)pcVar6,"%sPSK",puVar4);
      if ((int)uVar1 < 0) {
        return pcVar6;
      }
      if ((uint)(param_2 - (int)pcVar6) <= uVar1) {
        return pcVar6;
      }
      pcVar6 = pcVar6 + uVar1;
    }
    if (local_2c << 0x1b < 0) {
      puVar4 = &DAT_0012d8dc;
      if (pcVar6 == param_1) {
        puVar4 = &DAT_00157976;
      }
      uVar1 = snprintf(pcVar6,param_2 - (int)pcVar6,"%sNone",puVar4);
      if ((int)uVar1 < 0) {
        return pcVar6;
      }
      if ((uint)(param_2 - (int)pcVar6) <= uVar1) {
        return pcVar6;
      }
      pcVar6 = pcVar6 + uVar1;
    }
    if (local_2c << 0x15 < 0) {
      pcVar5 = "+";
      if (pcVar6 == param_1) {
        pcVar5 = "";
      }
      uVar1 = snprintf(pcVar6,param_2 - (int)pcVar6,"%sSAE",pcVar5);
      if ((int)uVar1 < 0) {
        return pcVar6;
      }
      if ((uint)(param_2 - (int)pcVar6) <= uVar1) {
        return pcVar6;
      }
      pcVar6 = pcVar6 + uVar1;
    }
    if (local_2c << 0x1a < 0) {
      puVar4 = &DAT_0012d8dc;
      if (pcVar6 == param_1) {
        puVar4 = &DAT_00157976;
      }
      uVar1 = snprintf(pcVar6,param_2 - (int)pcVar6,"%sFT/EAP",puVar4);
      if ((int)uVar1 < 0) {
        return pcVar6;
      }
      if ((uint)(param_2 - (int)pcVar6) <= uVar1) {
        return pcVar6;
      }
      pcVar6 = pcVar6 + uVar1;
    }
    if (local_2c << 0x19 < 0) {
      puVar4 = &DAT_0012d8dc;
      if (pcVar6 == param_1) {
        puVar4 = &DAT_00157976;
      }
      uVar1 = snprintf(pcVar6,param_2 - (int)pcVar6,"%sFT/PSK",puVar4);
      if ((int)uVar1 < 0) {
        return pcVar6;
      }
      if ((uint)(param_2 - (int)pcVar6) <= uVar1) {
        return pcVar6;
      }
      pcVar6 = pcVar6 + uVar1;
    }
    if (local_2c << 0x14 < 0) {
      puVar4 = &DAT_0012d8dc;
      if (pcVar6 == param_1) {
        puVar4 = &DAT_00157976;
      }
      uVar1 = snprintf(pcVar6,param_2 - (int)pcVar6,"%sFT/SAE",puVar4);
      if ((int)uVar1 < 0) {
        return pcVar6;
      }
      if ((uint)(param_2 - (int)pcVar6) <= uVar1) {
        return pcVar6;
      }
      pcVar6 = pcVar6 + uVar1;
    }
    if (local_2c << 0x18 < 0) {
      puVar4 = &DAT_0012d8dc;
      if (pcVar6 == param_1) {
        puVar4 = &DAT_00157976;
      }
      uVar1 = snprintf(pcVar6,param_2 - (int)pcVar6,"%sEAP-SHA256",puVar4);
      if ((int)uVar1 < 0) {
        return pcVar6;
      }
      if ((uint)(param_2 - (int)pcVar6) <= uVar1) {
        return pcVar6;
      }
      pcVar6 = pcVar6 + uVar1;
    }
    if (local_2c << 0x17 < 0) {
      puVar4 = &DAT_0012d8dc;
      if (pcVar6 == param_1) {
        puVar4 = &DAT_00157976;
      }
      uVar1 = snprintf(pcVar6,param_2 - (int)pcVar6,"%sPSK-SHA256",puVar4);
      if ((int)uVar1 < 0) {
        return pcVar6;
      }
      if ((uint)(param_2 - (int)pcVar6) <= uVar1) {
        return pcVar6;
      }
      pcVar6 = pcVar6 + uVar1;
    }
    if (local_2c << 8 < 0) {
      pcVar5 = "+";
      if (pcVar6 == param_1) {
        pcVar5 = "";
      }
      uVar1 = snprintf(pcVar6,param_2 - (int)pcVar6,"%sDPP",pcVar5);
      if ((int)uVar1 < 0) {
        return pcVar6;
      }
      if ((uint)(param_2 - (int)pcVar6) <= uVar1) {
        return pcVar6;
      }
      pcVar6 = pcVar6 + uVar1;
    }
    if (local_2c << 0x10 < 0) {
      pcVar5 = "+";
      if (pcVar6 == param_1) {
        pcVar5 = "";
      }
      uVar1 = snprintf(pcVar6,param_2 - (int)pcVar6,"%sOSEN",pcVar5);
      if (((int)uVar1 < 0) || ((uint)(param_2 - (int)pcVar6) <= uVar1)) {
        return pcVar6;
      }
      pcVar6 = pcVar6 + uVar1;
    }
    uVar1 = snprintf(pcVar6,param_2 - (int)pcVar6,"-");
    if ((-1 < (int)uVar1) && (uVar1 < (uint)(param_2 - (int)pcVar6))) {
      pcVar6 = pcVar6 + uVar1;
      iVar2 = FUN_00047274(pcVar6,param_2,local_3c,&DAT_0012d8dc);
      if (-1 < iVar2) {
        pcVar6 = pcVar6 + iVar2;
      }
    }
    if (local_28 << 0x1f < 0) {
      uVar1 = snprintf(pcVar6,param_2 - (int)pcVar6,"-preauth");
      if ((int)uVar1 < 0) {
        return pcVar6;
      }
      if ((uint)(param_2 - (int)pcVar6) <= uVar1) {
        return pcVar6;
      }
      pcVar6 = pcVar6 + uVar1;
    }
    uVar3 = snprintf(pcVar6,param_2 - (int)pcVar6,"]");
    if ((int)uVar3 < 0) {
      return pcVar6;
    }
    if ((uint)(param_2 - (int)pcVar6) <= uVar3) {
      return pcVar6;
    }
  }
  return pcVar6 + uVar3;
}
