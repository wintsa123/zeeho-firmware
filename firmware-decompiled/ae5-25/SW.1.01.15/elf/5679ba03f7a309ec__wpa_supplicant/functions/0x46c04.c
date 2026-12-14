// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00020888、FUN_00046816、FUN_00045010、FUN_000204c8，使用字符串 "FT: RSNE"，并访问全局量 LAB_00046cce，按多分支选择处理路径。
// 名称：FUN_00046c04
// 地址：0x46c04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00046c04(byte *param_1,int param_2,int *param_3,uint param_4)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  bool bVar11;
  undefined1 auStack_50 [4];
  int local_4c;
  uint local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;

  bVar11 = (int)param_4 < 0;
  if (bVar11) {
    param_4 = 0;
  }
  memset(param_3,0,0x6c);
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  uVar8 = 0;
  pbVar10 = param_1;
  while (1 < (int)(param_1 + (param_2 - (int)pbVar10))) {
    uVar6 = (uint)pbVar10[1];
    pbVar7 = pbVar10 + 2;
    bVar1 = *pbVar10;
    if ((int)(param_1 + (param_2 - (int)pbVar7)) < (int)uVar6) break;
    if (bVar1 < 0x3a) {
      switch(bVar1) {
      case 0x30:
        FUN_00020888(2,"FT: RSNE",pbVar7,uVar6);
        param_3[0xb] = (int)pbVar7;
        param_3[0xc] = uVar6;
        uVar9 = FUN_00046816(pbVar10,uVar6 + 2,auStack_50);
        if ((int)uVar9 < 0) {
          pcVar2 = "FT: Failed to parse RSN IE: %d";
          goto LAB_00046cce;
        }
        *(short *)(param_3 + 0xd) = (short)local_38;
        if ((local_34 == 1) && (local_30 != 0)) {
          param_3[0xe] = local_30;
        }
        param_3[0x17] = local_3c;
        param_3[0x18] = local_4c;
        if (bVar11) {
          bVar11 = false;
          param_4 = (uint)((local_3c & 0x12a0000) != 0);
        }
        break;
      case 0x36:
        FUN_00020888(2,"FT: MDE",pbVar7,uVar6);
        if (uVar6 < 3) {
          return 0xffffffff;
        }
        *param_3 = (int)pbVar7;
        param_3[1] = uVar6;
        break;
      case 0x37:
        FUN_00020888(2,"FT: FTE",pbVar7,uVar6);
        if (param_4 == 0) {
          if (uVar6 < 0x52) {
            return 0xffffffff;
          }
          FUN_00020888(2,"FT: FTE-MIC Control",pbVar7);
          FUN_00020888(2,"FT: FTE-MIC",pbVar10 + 4,0x10);
          param_3[9] = (int)(pbVar10 + 0x14);
          FUN_00020888(2,"FT: FTE-ANonce",pbVar10 + 0x14,0x20);
          param_3[10] = (int)(pbVar10 + 0x34);
          FUN_00020888(2,"FT: FTE-SNonce",pbVar10 + 0x34,0x20);
          bVar1 = pbVar10[3];
          uVar4 = 0;
        }
        else {
          if (uVar6 < 0x5a) {
            return 0xffffffff;
          }
          FUN_00020888(2,"FT: FTE-MIC Control",pbVar7);
          FUN_00020888(2,"FT: FTE-MIC",pbVar10 + 4,0x18);
          param_3[9] = (int)(pbVar10 + 0x1c);
          FUN_00020888(2,"FT: FTE-ANonce",pbVar10 + 0x1c,0x20);
          param_3[10] = (int)(pbVar10 + 0x3c);
          FUN_00020888(2,"FT: FTE-SNonce",pbVar10 + 0x3c,0x20);
          bVar1 = pbVar10[3];
          uVar4 = 1;
        }
        uVar8 = (uint)bVar1;
        iVar3 = FUN_00045010(pbVar7,uVar6,param_3,uVar4);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        break;
      case 0x38:
        FUN_00020888(2,"FT: Timeout Interval",pbVar7,uVar6);
        if (uVar6 == 5) {
          param_3[0xf] = (int)pbVar7;
          param_3[0x10] = 5;
        }
        break;
      case 0x39:
        if (param_3[0x15] == 0) {
          param_3[0x15] = (int)pbVar10;
        }
      }
    }
    else if ((bVar1 == 0xf4) && (FUN_00020888(2,"FT: RSNXE",pbVar7,uVar6), uVar6 != 0)) {
      param_3[0x19] = (int)pbVar7;
      param_3[0x1a] = uVar6;
    }
    pbVar10 = pbVar7 + uVar6;
  }
  if (uVar8 == 0) {
    return 0;
  }
  uVar9 = uVar8;
  if (param_3[0xb] != 0) {
    uVar9 = uVar8 - 1;
  }
  if (*param_3 != 0) {
    uVar9 = uVar9 - 1;
  }
  if (param_3[2] != 0) {
    uVar9 = uVar9 - 1;
  }
  if (param_3[0x19] != 0) {
    uVar9 = uVar9 - 1;
  }
  if ((int)uVar9 < 0) {
    pcVar2 = "FT: Some required IEs not included in the protected IE count";
  }
  else {
    iVar3 = param_3[0x15];
    if (uVar9 != 0) {
      if (iVar3 != 0) {
        iVar5 = iVar3;
        for (; ((1 < (int)(param_1 + (param_2 - iVar5)) &&
                ((int)(*(byte *)(iVar5 + 1) + 1) < (int)(param_1 + (param_2 - iVar5)))) &&
               (uVar9 != 0)); uVar9 = uVar9 - 1) {
          iVar5 = iVar5 + *(byte *)(iVar5 + 1) + 2;
        }
        param_3[0x16] = iVar5 - iVar3;
        if (uVar9 == 0) {
          return 0;
        }
      }
      pcVar2 = "FT: %d protected IEs missing from frame";
LAB_00046cce:
      FUN_000204c8(2,pcVar2,uVar9);
      return 0xffffffff;
    }
    if (iVar3 == 0) {
      return 0;
    }
    pcVar2 = "FT: RIC IE(s) in the frame, but not included in protected IE count";
  }
  FUN_000204c8(2,pcVar2);
  return 0xffffffff;
}
