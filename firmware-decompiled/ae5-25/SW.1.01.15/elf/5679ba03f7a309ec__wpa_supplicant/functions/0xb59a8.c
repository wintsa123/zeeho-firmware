// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001eb52、FUN_0001eba0、FUN_0001ebde、memcmp、snprintf，使用字符串 "DIRECT-"，并访问全局量 DAT_00143ea5，根据条件分支处理。
// 名称：FUN_000b59a8
// 地址：0xb59a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000b59a8(undefined4 param_1,int param_2,char *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  undefined *puVar11;
  char *pcVar12;
  char *pcVar13;

  iVar1 = FUN_0001eb52(param_2,0x72);
  iVar2 = FUN_0001eba0(param_2,0x506f9a09);
  if ((((iVar2 != 0) || (iVar2 = FUN_0001ebde(param_2,0x506f9a09), iVar2 != 0)) &&
      (*(int *)(param_2 + 0x4c) == 7)) &&
     (iVar3 = memcmp((void *)(param_2 + 0x2c),"DIRECT-",7), iVar3 == 0)) {
    return (char *)0x0;
  }
  uVar4 = snprintf(param_3,param_4,"%02x:%02x:%02x:%02x:%02x:%02x\t%d\t%d\t",
                   (uint)*(byte *)(param_2 + 0x20),(uint)*(byte *)(param_2 + 0x21),
                   (uint)*(byte *)(param_2 + 0x22),(uint)*(byte *)(param_2 + 0x23),
                   (uint)*(byte *)(param_2 + 0x24),(uint)*(byte *)(param_2 + 0x25),
                   *(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x60));
  if ((int)uVar4 < 0) {
    return (char *)0xffffffff;
  }
  if (param_4 <= uVar4) {
    return (char *)0xffffffff;
  }
  pcVar12 = param_3 + uVar4;
  pcVar13 = param_3 + param_4;
  iVar3 = FUN_0001eba0(param_2,0x50f201);
  if (iVar3 != 0) {
    pcVar12 = (char *)FUN_000b5676(pcVar12,pcVar13,&DAT_00143ea5,iVar3,*(byte *)(iVar3 + 1) + 2);
  }
  iVar5 = FUN_0001eb52(param_2,0x30);
  if (iVar5 != 0) {
    pcVar10 = "WPA2";
    if (iVar1 != 0) {
      pcVar10 = "RSN";
    }
    pcVar12 = (char *)FUN_000b5676(pcVar12,pcVar13,pcVar10,iVar5,*(byte *)(iVar5 + 1) + 2);
  }
  uVar6 = FUN_0001eb52(param_2,0xf4);
  iVar7 = FUN_000c4a18(uVar6,5);
  if (iVar7 != 0) {
    uVar4 = snprintf(pcVar12,(int)pcVar13 - (int)pcVar12,"[SAE-H2E]");
    if ((int)uVar4 < 0) {
      return (char *)0xffffffff;
    }
    if ((uint)((int)pcVar13 - (int)pcVar12) <= uVar4) {
      return (char *)0xffffffff;
    }
    pcVar12 = pcVar12 + uVar4;
  }
  iVar7 = FUN_000c4a18(uVar6,6);
  if (iVar7 != 0) {
    uVar4 = snprintf(pcVar12,(int)pcVar13 - (int)pcVar12,"[SAE-PK]");
    if ((int)uVar4 < 0) {
      return (char *)0xffffffff;
    }
    if ((uint)((int)pcVar13 - (int)pcVar12) <= uVar4) {
      return (char *)0xffffffff;
    }
    pcVar12 = pcVar12 + uVar4;
  }
  iVar7 = FUN_0001eba0(param_2,0x506f9a12);
  if (iVar7 != 0) {
    pcVar12 = (char *)FUN_000b5676(pcVar12,pcVar13,"OSEN",iVar7,*(byte *)(iVar7 + 1) + 2);
  }
  iVar8 = FUN_0001eba0(param_2,0x506f9a1c);
  if (iVar8 != 0) {
    pcVar10 = "[OWE-TRANS]";
    if (iVar5 == 0) {
      pcVar10 = "[OWE-TRANS-OPEN]";
    }
    uVar4 = snprintf(pcVar12,(int)pcVar13 - (int)pcVar12,pcVar10);
    if ((int)uVar4 < 0) {
      return (char *)0xffffffff;
    }
    if ((uint)((int)pcVar13 - (int)pcVar12) <= uVar4) {
      return (char *)0xffffffff;
    }
    pcVar12 = pcVar12 + uVar4;
  }
  pcVar12 = (char *)FUN_000b5930(param_1,pcVar12,pcVar13,param_2);
  if (((iVar3 == 0) && (iVar5 == 0)) &&
     ((iVar7 == 0 && ((int)((uint)*(ushort *)(param_2 + 0x56) << 0x1b) < 0)))) {
    uVar4 = snprintf(pcVar12,(int)pcVar13 - (int)pcVar12,"[WEP]");
    if ((int)uVar4 < 0) {
      return (char *)0xffffffff;
    }
    if ((uint)((int)pcVar13 - (int)pcVar12) <= uVar4) {
      return (char *)0xffffffff;
    }
    pcVar12 = pcVar12 + uVar4;
  }
  if (iVar1 != 0) {
    uVar4 = snprintf(pcVar12,(int)pcVar13 - (int)pcVar12,"[MESH]");
    if ((int)uVar4 < 0) {
      return (char *)0xffffffff;
    }
    if ((uint)((int)pcVar13 - (int)pcVar12) <= uVar4) {
      return (char *)0xffffffff;
    }
    pcVar12 = pcVar12 + uVar4;
  }
  uVar4 = (int)pcVar13 - (int)pcVar12;
  if (*(int *)(param_2 + 0x50) < 0xafc9) {
    if ((int)((uint)*(ushort *)(param_2 + 0x56) << 0x1e) < 0) {
      uVar9 = snprintf(pcVar12,uVar4,"[IBSS]");
      if ((int)uVar9 < 0) {
        return (char *)0xffffffff;
      }
      if (uVar4 <= uVar9) {
        return (char *)0xffffffff;
      }
      pcVar12 = pcVar12 + uVar9;
    }
    if (-1 < (int)((uint)*(ushort *)(param_2 + 0x56) << 0x1f)) goto LAB_000b5c06;
    uVar4 = snprintf(pcVar12,(int)pcVar13 - (int)pcVar12,"[ESS]");
    if ((int)uVar4 < 0) {
      return (char *)0xffffffff;
    }
    if ((uint)((int)pcVar13 - (int)pcVar12) <= uVar4) {
      return (char *)0xffffffff;
    }
  }
  else {
    iVar1 = FUN_0001eb94(param_2,0x3e);
    if (iVar1 != 0) {
      uVar9 = snprintf(pcVar12,uVar4,"[EDMG]");
      if ((int)uVar9 < 0) {
        return (char *)0xffffffff;
      }
      if (uVar4 <= uVar9) {
        return (char *)0xffffffff;
      }
      pcVar12 = pcVar12 + uVar9;
    }
    uVar4 = snprintf(pcVar12,(int)pcVar13 - (int)pcVar12,"[DMG]");
    if ((int)uVar4 < 0) {
      return (char *)0xffffffff;
    }
    if ((uint)((int)pcVar13 - (int)pcVar12) <= uVar4) {
      return (char *)0xffffffff;
    }
    pcVar12 = pcVar12 + uVar4;
    uVar4 = (uint)(ushort)((*(ushort *)(param_2 + 0x56) & 3) - 1);
    if (uVar4 < 3) {
      puVar11 = (&PTR_s__IBSS__001461b0)[uVar4];
    }
    else {
      puVar11 = &DAT_00157976;
    }
    uVar4 = snprintf(pcVar12,(int)pcVar13 - (int)pcVar12,"%s",puVar11);
    if ((int)uVar4 < 0) {
      return (char *)0xffffffff;
    }
    if ((uint)((int)pcVar13 - (int)pcVar12) <= uVar4) {
      return (char *)0xffffffff;
    }
  }
  pcVar12 = pcVar12 + uVar4;
LAB_000b5c06:
  if (iVar2 != 0) {
    uVar4 = snprintf(pcVar12,(int)pcVar13 - (int)pcVar12,"[P2P]");
    if ((int)uVar4 < 0) {
      return (char *)0xffffffff;
    }
    if ((uint)((int)pcVar13 - (int)pcVar12) <= uVar4) {
      return (char *)0xffffffff;
    }
    pcVar12 = pcVar12 + uVar4;
  }
  iVar1 = FUN_0001eba0(param_2,0x506f9a10);
  if ((iVar1 != 0) && (iVar5 != 0)) {
    uVar4 = snprintf(pcVar12,(int)pcVar13 - (int)pcVar12,"[HS20]");
    if ((int)uVar4 < 0) {
      return (char *)0xffffffff;
    }
    if ((uint)((int)pcVar13 - (int)pcVar12) <= uVar4) {
      return (char *)0xffffffff;
    }
    pcVar12 = pcVar12 + uVar4;
  }
  iVar1 = FUN_0001f690(param_2,0x30);
  if (iVar1 != 0) {
    uVar4 = snprintf(pcVar12,(int)pcVar13 - (int)pcVar12,"[UTF-8]");
    if ((int)uVar4 < 0) {
      return (char *)0xffffffff;
    }
    if ((uint)((int)pcVar13 - (int)pcVar12) <= uVar4) {
      return (char *)0xffffffff;
    }
    pcVar12 = pcVar12 + uVar4;
  }
  uVar6 = FUN_0001fc60(param_2 + 0x2c,*(undefined4 *)(param_2 + 0x4c));
  uVar4 = snprintf(pcVar12,(int)pcVar13 - (int)pcVar12,"\t%s",uVar6);
  if ((-1 < (int)uVar4) && (uVar4 < (uint)((int)pcVar13 - (int)pcVar12))) {
    pcVar12 = pcVar12 + uVar4;
    uVar4 = snprintf(pcVar12,(int)pcVar13 - (int)pcVar12,"\n");
    if ((-1 < (int)uVar4) && (uVar4 < (uint)((int)pcVar13 - (int)pcVar12))) {
      return pcVar12 + (uVar4 - (int)param_3);
    }
  }
  return (char *)0xffffffff;
}
