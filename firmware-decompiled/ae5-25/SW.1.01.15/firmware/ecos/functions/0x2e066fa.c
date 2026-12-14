// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e065f8、FUN_ram_02e066a0、FUN_ram_02e06660、FUN_ram_02e066ba，操作全局量 DAT_ram_02ea8bec、LAB_ram_02e067d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e066fa
// 地址：0x2e066fa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e066fa(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  bVar1 = *param_2;
  bVar2 = bVar1 >> 4;
  FUN_ram_02e065f8(param_1,bVar2);
  iVar7 = (int)(bVar1 & 0xc) >> 2;
  uVar8 = bVar1 & 1;
  FUN_ram_02e066a0(param_1,bVar1 >> 1 & 1);
  if (((bVar2 == 10) && (uVar8 == 1)) && (iVar7 == 3)) {
    if (param_2[1] == 0) {
      bVar1 = param_2[3];
      *(undefined4 *)(param_1 + 0x214) =
           *(undefined4 *)(&DAT_ram_02ea8bec + ((uint)(bVar1 >> 7) | (param_2[2] & 7) << 1) * 4);
      *(short *)(param_1 + 0x212) = (short)((int)(bVar1 & 0x78) >> 3);
    }
  }
  else {
    FUN_ram_02e06660(param_1,iVar7);
    FUN_ram_02e066ba(param_1,uVar8);
    if (bVar2 == 1) {
      *(short *)(param_1 + 0x21c) = (short)param_3 + -1;
    }
    else if (bVar2 == 2) {
      pbVar5 = param_2;
      do {
        pbVar4 = pbVar5;
        if (param_2 + (param_3 - (int)pbVar4) < (byte *)0x5) goto LAB_ram_02e067d0;
        pbVar5 = pbVar4 + 1;
      } while ((*pbVar4 != 0xff) || (bVar1 = *pbVar5, bVar1 >> 5 != 7));
      iVar6 = (int)(bVar1 & 0x18) >> 3;
      iVar7 = (int)(bVar1 & 6) >> 1;
      uVar8 = (uint)(pbVar4[2] >> 4);
      if (iVar6 == 3) {
        iVar6 = 0;
LAB_ram_02e067c0:
        if (iVar7 == 3) {
          iVar7 = 0;
        }
        else if (iVar7 == 2) {
          iVar7 = 1;
        }
        else {
          if (iVar7 != 1) goto LAB_ram_02e067d0;
          iVar7 = 2;
        }
        if ((uVar8 != 0) && (uVar8 != 0xf)) {
          *(int *)(param_1 + 0x278) =
               *(int *)(&DAT_ram_02ea8d4c + (uVar8 + (iVar7 + iVar6 * 3) * 0x10) * 4) * 1000;
          goto LAB_ram_02e06826;
        }
      }
      else {
        if (iVar6 == 2) {
          iVar6 = 1;
          goto LAB_ram_02e067c0;
        }
        if (iVar6 == 0) {
          iVar6 = 2;
          goto LAB_ram_02e067c0;
        }
      }
LAB_ram_02e067d0:
      uVar3 = 0xffffffff;
      goto LAB_ram_02e067d2;
    }
  }
LAB_ram_02e06826:
  uVar3 = 0;
LAB_ram_02e067d2:
  uVar8 = *(uint *)(param_1 + 0x4c);
  *(uint *)(param_1 + 0x4c) = uVar8 | 1;
  if ((*(short *)(param_1 + 0x210) == 0) || ((**(byte **)(param_1 + 0x80) >> 1 & 1) == 0)) {
    uVar8 = uVar8 & 0xffffffef | 1;
  }
  else {
    uVar8 = uVar8 | 0x11;
  }
  *(uint *)(param_1 + 0x4c) = uVar8;
  return uVar3;
}
