// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 av_log、FUN_0033fa10，使用字符串 "Entry point: %08X "，并访问全局量 LAB_00348e90，根据条件分支处理。
// 名称：FUN_00348d6c
// 地址：0x348d6c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00348d6c(undefined4 param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 *local_2c;

  uVar7 = param_3[2];
  uVar9 = *(uint *)(*param_3 + (uVar7 >> 3));
  uVar3 = uVar7 + 0x10;
  if ((uint)param_3[4] <= uVar7 + 0x10) {
    uVar3 = param_3[4];
  }
  uVar6 = *(uint *)(*param_3 + (uVar3 >> 3));
  av_log(param_1,0x30,"Entry point: %08X\n",
         (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18)
         << (uVar7 & 7) & 0xffff0000 |
         ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18
          ) << (uVar3 & 7)) >> 0x10);
  uVar7 = param_3[2];
  uVar3 = uVar7 & 7;
  bVar2 = *(byte *)(*param_3 + (uVar7 >> 3));
  if ((int)uVar7 < param_3[4]) {
    uVar7 = uVar7 + 1;
  }
  param_3[2] = uVar7;
  *(char *)(param_2 + 0x2da5) = (char)(((uint)bVar2 << uVar3 & 0xff) >> 7);
  uVar7 = param_3[2];
  uVar3 = uVar7 & 7;
  bVar2 = *(byte *)(*param_3 + (uVar7 >> 3));
  if ((int)uVar7 < param_3[4]) {
    uVar7 = uVar7 + 1;
  }
  param_3[2] = uVar7;
  *(char *)(param_2 + 0x2da6) = (char)(((uint)bVar2 << uVar3 & 0xff) >> 7);
  uVar3 = param_3[2];
  iVar11 = *param_3;
  uVar12 = param_3[4];
  uVar7 = uVar3 & 7;
  uVar6 = uVar3 >> 3;
  uVar9 = ((uint)*(byte *)(iVar11 + uVar6) << uVar7 & 0xff) >> 7;
  if ((int)uVar3 < (int)uVar12) {
    uVar8 = uVar3 + 1;
    param_3[2] = uVar8;
    uVar7 = uVar8 & 7;
    uVar6 = uVar8 >> 3;
    *(uint *)(param_2 + 0x1e1c) = uVar9;
    uVar9 = ((uint)*(byte *)(iVar11 + uVar6) << uVar7 & 0xff) >> 7;
    if ((int)uVar8 < (int)uVar12) {
      uVar8 = uVar3 + 2;
      param_3[2] = uVar8;
      uVar6 = uVar8 >> 3;
      *(uint *)(param_2 + 0x1e20) = uVar9;
      uVar7 = uVar8 & 7;
      if ((int)uVar8 < (int)uVar12) {
        uVar3 = uVar3 + 3;
      }
      pbVar1 = (byte *)(iVar11 + uVar6);
      uVar9 = uVar8;
      if ((int)uVar8 < (int)uVar12) {
        uVar6 = uVar3 >> 3;
        uVar9 = uVar3;
      }
      puVar4 = (uint *)(iVar11 + uVar6);
      uVar3 = uVar8;
      if ((int)uVar8 < (int)uVar12) {
        uVar3 = uVar9;
      }
      uVar6 = (uint)*pbVar1 << uVar7;
      if ((int)uVar8 < (int)uVar12) {
        uVar7 = uVar9 & 7;
      }
      goto LAB_00348e90;
    }
    uVar3 = uVar8;
  }
  else {
    *(uint *)(param_2 + 0x1e1c) = uVar9;
    uVar9 = ((uint)*(byte *)(iVar11 + uVar6) << uVar7 & 0xff) >> 7;
  }
  puVar4 = (uint *)(iVar11 + uVar6);
  param_3[2] = uVar3;
  *(uint *)(param_2 + 0x1e20) = uVar9;
  uVar6 = (uint)(byte)*puVar4 << uVar7;
  uVar9 = uVar3;
LAB_00348e90:
  local_2c = (undefined4 *)(param_2 + 0x1e20);
  iVar10 = *(int *)(param_2 + 0x254);
  param_3[2] = uVar3;
  *(uint *)(param_2 + 0x15f4) = (uVar6 & 0xff) >> 7;
  if (0x2f < *(int *)(iVar10 + 0x350)) {
    *(undefined4 *)(param_2 + 0x15f4) = 0;
  }
  uVar6 = ((uint)(byte)*puVar4 << uVar7 & 0xff) >> 7;
  if ((int)uVar3 < (int)uVar12) {
    uVar8 = uVar9 + 1;
    param_3[2] = uVar8;
    uVar3 = uVar8 >> 3;
    *(uint *)(param_2 + 0x1e50) = uVar6;
    uVar7 = uVar8 & 7;
    if ((int)uVar8 < (int)uVar12) {
      uVar9 = uVar9 + 2;
    }
    pbVar1 = (byte *)(iVar11 + uVar3);
    if ((int)uVar8 < (int)uVar12) {
      uVar3 = uVar9 >> 3;
    }
    puVar4 = (uint *)(iVar11 + uVar3);
    if ((int)uVar8 < (int)uVar12) {
      uVar3 = uVar9;
    }
    else {
      uVar3 = uVar8;
    }
    uVar6 = (uint)*pbVar1 << uVar7;
    uVar9 = uVar3;
    if ((int)uVar8 < (int)uVar12) {
      uVar7 = uVar3 & 7;
    }
  }
  else {
    param_3[2] = uVar3;
    *(uint *)(param_2 + 0x1e50) = uVar6;
    uVar6 = (uint)(byte)*puVar4 << uVar7;
  }
  param_3[2] = uVar3;
  *(uint *)(param_2 + 0x1e54) = (uVar6 & 0xff) >> 7;
  uVar6 = *puVar4;
  uVar3 = uVar9 + 2;
  if (uVar12 <= uVar9 + 2) {
    uVar3 = uVar12;
  }
  uVar9 = uVar3 >> 3;
  param_3[2] = uVar3;
  uVar8 = uVar3 & 7;
  *(uint *)(param_2 + 0x1e58) =
       ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18)
       << uVar7) >> 0x1e;
  uVar7 = ((uint)*(byte *)(iVar11 + uVar9) << uVar8 & 0xff) >> 7;
  if ((int)uVar3 < (int)uVar12) {
    uVar6 = uVar3 + 1;
    param_3[2] = uVar6;
    uVar9 = uVar6 >> 3;
    *(uint *)(param_2 + 0x1e5c) = uVar7;
    uVar8 = uVar6 & 7;
    if ((int)uVar6 < (int)uVar12) {
      uVar3 = uVar3 + 2;
    }
    pbVar1 = (byte *)(iVar11 + uVar9);
    if ((int)uVar6 < (int)uVar12) {
      uVar9 = uVar3 >> 3;
    }
    else {
      uVar3 = uVar6;
    }
    uVar7 = (uint)*pbVar1 << uVar8;
    if ((int)uVar6 < (int)uVar12) {
      uVar8 = uVar3 & 7;
    }
  }
  else {
    param_3[2] = uVar3;
    *(uint *)(param_2 + 0x1e5c) = uVar7;
    uVar7 = (uint)*(byte *)(iVar11 + uVar9) << uVar8;
  }
  param_3[2] = uVar3;
  *(uint *)(param_2 + 0x1e60) = (uVar7 & 0xff) >> 7;
  uVar9 = *(uint *)(iVar11 + uVar9);
  iVar10 = *(int *)(param_2 + 0x1e34);
  uVar7 = uVar3 + 2;
  if (uVar12 <= uVar3 + 2) {
    uVar7 = uVar12;
  }
  param_3[2] = uVar7;
  *(uint *)(param_2 + 0x1e64) =
       ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18)
       << uVar8) >> 0x1e;
  if ((iVar10 == 0) || (*(int *)(param_2 + 0x2c3c) < 1)) {
    uVar3 = param_3[2];
  }
  else {
    uVar3 = param_3[2];
    iVar10 = 0;
    do {
      uVar3 = uVar3 + 8;
      iVar10 = iVar10 + 1;
      if ((uint)param_3[4] <= uVar3) {
        uVar3 = param_3[4];
      }
      param_3[2] = uVar3;
    } while (iVar10 < *(int *)(param_2 + 0x2c3c));
  }
  uVar7 = uVar3 & 7;
  bVar2 = *(byte *)(iVar11 + (uVar3 >> 3));
  if ((int)uVar3 < (int)uVar12) {
    uVar3 = uVar3 + 1;
  }
  param_3[2] = uVar3;
  if ((int)(((uint)bVar2 << uVar7) << 0x18) < 0) {
    uVar9 = *(uint *)(iVar11 + (uVar3 >> 3));
    uVar7 = uVar3 + 0xc;
    if (uVar12 <= uVar3 + 0xc) {
      uVar7 = uVar12;
    }
    param_3[2] = uVar7;
    uVar8 = *(uint *)(iVar11 + (uVar7 >> 3));
    uVar6 = uVar7 + 0xc;
    if (uVar12 <= uVar7 + 0xc) {
      uVar6 = uVar12;
    }
    param_3[2] = uVar6;
    iVar11 = ((((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                uVar9 >> 0x18) << (uVar3 & 7)) >> 0x14) + 1) * 2;
    iVar10 = ((((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18) << (uVar7 & 7)) >> 0x14) + 1) * 2;
    iVar5 = FUN_0033fa10(param_1,iVar11,iVar10);
  }
  else {
    iVar11 = *(int *)(param_2 + 0x1e48);
    iVar10 = *(int *)(param_2 + 0x1e4c);
    iVar5 = FUN_0033fa10(param_1,iVar11,iVar10);
  }
  if (iVar5 < 0) {
    av_log(param_1,0x10,"Failed to set dimensions %d %d\n",iVar11,iVar10);
    return iVar5;
  }
  if (*(int *)(param_2 + 0x1e54) == 0) {
    iVar11 = *param_3;
    iVar10 = param_3[4];
  }
  else {
    uVar3 = param_3[2];
    iVar11 = *param_3;
    iVar10 = param_3[4];
    uVar7 = uVar3 & 7;
    bVar2 = *(byte *)(iVar11 + (uVar3 >> 3));
    if ((int)uVar3 < iVar10) {
      uVar3 = uVar3 + 1;
    }
    param_3[2] = uVar3;
    *(uint *)(param_2 + 0x1e24) = ((uint)bVar2 << uVar7 & 0xff) >> 7;
  }
  uVar3 = param_3[2];
  uVar9 = uVar3 & 7;
  uVar7 = uVar3 >> 3;
  if ((int)uVar3 < iVar10) {
    uVar3 = uVar3 + 1;
  }
  bVar2 = *(byte *)(iVar11 + uVar7);
  param_3[2] = uVar3;
  iVar11 = -((int)(((uint)bVar2 << uVar9) << 0x18) >> 0x1f);
  *(char *)(param_2 + 0x2c64) = (char)iVar11;
  if (iVar11 != 0) {
    av_log(param_1,0x10,"Luma scaling is not supported, expect wrong picture\n");
    uVar7 = param_3[2];
    uVar9 = *(uint *)(*param_3 + (uVar7 >> 3));
    uVar3 = uVar7 + 3;
    if ((uint)param_3[4] <= uVar7 + 3) {
      uVar3 = param_3[4];
    }
    param_3[2] = uVar3;
    *(byte *)(param_2 + 0x2c66) =
         (byte)(((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                 uVar9 >> 0x18) << (uVar7 & 7)) >> 0x1d);
  }
  uVar7 = param_3[2];
  uVar3 = uVar7 & 7;
  bVar2 = *(byte *)(*param_3 + (uVar7 >> 3));
  if ((int)uVar7 < param_3[4]) {
    uVar7 = uVar7 + 1;
  }
  param_3[2] = uVar7;
  iVar11 = -((int)(((uint)bVar2 << uVar3) << 0x18) >> 0x1f);
  *(char *)(param_2 + 0x2c65) = (char)iVar11;
  if (iVar11 != 0) {
    av_log(param_1,0x10,"Chroma scaling is not supported, expect wrong picture\n");
    uVar7 = param_3[2];
    uVar9 = *(uint *)(*param_3 + (uVar7 >> 3));
    uVar3 = uVar7 + 3;
    if ((uint)param_3[4] <= uVar7 + 3) {
      uVar3 = param_3[4];
    }
    param_3[2] = uVar3;
    *(byte *)(param_2 + 0x2c67) =
         (byte)(((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                 uVar9 >> 0x18) << (uVar7 & 7)) >> 0x1d);
  }
  av_log(param_1,0x30,
         "Entry point info:\nBrokenLink=%i, ClosedEntry=%i, PanscanFlag=%i\nRefDist=%i, Postproc=%i, FastUVMC=%i, ExtMV=%i\nDQuant=%i, VSTransform=%i, Overlap=%i, Qmode=%i\n"
         ,*(undefined1 *)(param_2 + 0x2da5),*(undefined1 *)(param_2 + 0x2da6),
         *(undefined4 *)(param_2 + 0x1e1c),*local_2c,*(undefined4 *)(param_2 + 0x15f4),
         *(undefined4 *)(param_2 + 0x1e50),*(undefined4 *)(param_2 + 0x1e54),
         *(undefined4 *)(param_2 + 0x1e58),*(undefined4 *)(param_2 + 0x1e5c),
         *(uint *)(param_2 + 0x1e60),*(undefined4 *)(param_2 + 0x1e64));
  return 0;
}
