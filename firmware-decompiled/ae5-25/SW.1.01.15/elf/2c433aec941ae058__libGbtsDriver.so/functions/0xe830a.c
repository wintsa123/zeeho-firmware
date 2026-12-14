// 功能：QCA6125 补丁 0x22c8a，从编号对应记录取得分段缓冲，按标志选择处理对象，更新记录 +0x14 以及对象 +0xe4、+0xee。
// 名称：FUN_000e830a
// 地址：0xe830a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x22c8a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_000e830a(byte *param_1)

{
  bool bVar1;
  short sVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  short sVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  ushort *puVar14;
  byte *pbVar15;
  uint uVar16;
  ushort auStack_58 [2];
  ushort auStack_54 [6];
  int iStack_48;
  uint uStack_40;
  int aiStack_38 [2];
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  uint uStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  byte *pbStack_18;

  pbStack_18 = param_1;
  iStack_48 = FUN_000e7d5c(param_1[0x2b5]);
  iVar11 = _DAT_00023060;
  (*(code *)*_DAT_00023068)
            ((uint)param_1[0x2b5] * 0x28 + _DAT_00023060 + 4,&iStack_30,auStack_58,aiStack_38,
             auStack_54);
  pbVar12 = pbStack_18;
  if (((iStack_30 == 0) || (-1 < (int)((uint)*(ushort *)(pbStack_18 + 0x108) << 0x1a))) ||
     (-1 < (int)((uint)*(ushort *)(pbStack_18 + 0x10a) << 0x1d))) {
    pbVar7 = (byte *)(*(code *)*_DAT_0002306c)(pbStack_18);
    if (((pbVar7 == (byte *)0x0) && (iStack_30 != 0)) &&
       ((*(char *)(*(int *)(pbStack_18 + 0x164) + 0x1d) == '\0' &&
        (-1 < (int)((uint)*(ushort *)(pbVar12 + 0x108) << 0x1a))))) {
      param_1[0x2b2] = 1;
    }
    return pbVar7;
  }
  uStack_40 = (uint)*(ushort *)((uint)param_1[0x2b5] * 0x28 + iVar11 + 0x14);
  if ((uStack_40 == 4) && (uStack_40 = 8, iStack_48 != 0)) {
    uVar8 = FUN_000e6a32();
    if (uVar8 < (uint)auStack_58[0] + (uint)auStack_54[0]) {
      return (byte *)0x0;
    }
    func_0x00055434(iStack_48,iStack_30);
    if (auStack_54[0] != 0) {
      func_0x00055434(iStack_48 + (uint)auStack_58[0],aiStack_38[0]);
    }
  }
  pbVar7 = pbStack_18;
  iVar11 = (uint)param_1[0x2b5] * 0x28 + _DAT_00023060;
  uVar8 = (uint)*(ushort *)(iVar11 + 0x26);
  uStack_20 = (uint)*(ushort *)(iVar11 + 0x24);
  if ((*(int *)(_DAT_00023070 + 0x68) == 0) ||
     ((uint)*(byte *)((uStack_20 & 0xf) * 8 + _DAT_00023074 + 4) <= *(uint *)(_DAT_00023070 + 0x28))
     ) goto LAB_00022dc2;
  uVar8 = (uint)(*(ushort *)(param_1 + 0x2ae) & *(ushort *)(iVar11 + 0x22));
  if (uVar8 == 0) {
    uVar8 = (uint)*(ushort *)(param_1 + 0x2ae);
  }
  if (2 < *(uint *)(_DAT_00023070 + 0x28)) {
    if ((int)(uVar8 << 0x16) < 0) {
      uVar8 = 0x228;
      uStack_20 = 0xb;
      goto LAB_00022dc2;
    }
    if ((int)(uVar8 << 0x17) < 0) {
      uVar8 = 0x16f;
      uStack_20 = 10;
      goto LAB_00022dc2;
    }
  }
  if ((int)(uVar8 << 0x1d) < 0) {
    uVar8 = 0x53;
    uStack_20 = 8;
  }
  else if ((int)(uVar8 << 0x1e) < 0) {
    uVar8 = 0x36;
    uStack_20 = 4;
  }
  else {
    uVar8 = 0x11;
    uStack_20 = 3;
  }
LAB_00022dc2:
  pbVar15 = pbStack_18 + 0xd4;
  pbVar12[0x10f] = 1;
  pbStack_18[0xf0] = 1;
  pbStack_18[0xf2] = 0;
  uStack_24 = 0;
  iStack_2c = 0;
  if (*(short *)((uint)param_1[0x2b5] * 0x28 + _DAT_00023060 + 0x14) == 4) {
    pbStack_18[0xef] = 2;
    iVar11 = _DAT_00023060;
    *(uint *)pbVar15 = (uint)param_1[0x2b5] * 0x28 + _DAT_00023060 + 0x18;
    if (*(char *)(_DAT_00023078 + 0xf) == '\x01') {
      *(ushort *)((uint)param_1[0x2b5] * 0x28 + iVar11 + 0x18) = auStack_58[0] + auStack_54[0] + -6;
      uVar5 = 6;
    }
    else {
      *(ushort *)((uint)param_1[0x2b5] * 0x28 + iVar11 + 0x18) = auStack_58[0] + auStack_54[0] + -8;
      uVar5 = 4;
    }
    *(undefined2 *)(pbStack_18 + 0xe6) = uVar5;
    puVar4 = _DAT_0002307c;
    pbStack_18[0xf2] = pbStack_18[0xf2] + 1;
    uStack_24 = (uint)(byte)*(undefined2 *)(pbStack_18 + 0xe6);
    iStack_2c = 1;
    auStack_28[0] = 2;
    (*(code *)*puVar4)((uint)param_1[0x2b5] * 0x28 + iVar11 + 4,auStack_28,1,param_1[0x2b5] + 2);
  }
  else {
    pbStack_18[0xef] = 1;
  }
  uVar16 = 0;
  pbVar7[0xf1] = 0;
  pbStack_1c = pbVar15 + iStack_2c * 4;
  pbVar12 = pbVar15 + iStack_2c * 2 + 0x12;
  uVar9 = uVar8 - uStack_24 & 0xffff;
  if (iStack_48 != 0) {
    auStack_58[0] = auStack_58[0] + auStack_54[0];
    auStack_54[0] = 0;
    iStack_30 = iStack_48;
    aiStack_38[0] = 0;
  }
  sVar6 = (short)(uVar8 - uStack_24);
  uVar8 = uStack_40;
  if (uStack_40 < auStack_58[0]) {
    *(uint *)pbStack_1c = iStack_30 + uStack_40;
    sVar2 = (short)(auStack_58[0] - uStack_40);
    *(short *)pbVar12 = sVar2;
    uVar16 = (uint)sVar2;
    pbVar7[0xf2] = pbVar7[0xf2] + 1;
    if ((int)uVar9 < (int)uVar16) {
      *(short *)pbVar12 = sVar6;
      uVar8 = uStack_40 + uVar9 & 0xffff;
      uVar16 = (uint)sVar6;
    }
    else if (aiStack_38[0] == 0) {
      uVar8 = 4;
      pbVar7[0xf1] = 1;
    }
    else {
      uVar8 = uStack_40 + (auStack_58[0] - uStack_40 & 0xffff) & 0xffff;
    }
    pbStack_1c = pbStack_1c + 4;
    pbVar12 = pbVar15 + iStack_2c * 2 + 0x14;
  }
  if ((aiStack_38[0] != 0) && ((auStack_58[0] < uVar8 || ((int)uVar16 < (int)uVar9)))) {
    iVar11 = uVar8 - auStack_58[0];
    *(int *)pbStack_1c = iVar11 + aiStack_38[0];
    uVar13 = (uint)auStack_54[0] - iVar11;
    sVar2 = (short)uVar13;
    uVar16 = (uint)(short)((short)uVar16 + sVar2);
    *(short *)pbVar12 = sVar2;
    pbVar7[0xf2] = pbVar7[0xf2] + 1;
    bVar1 = (int)uVar16 <= (int)uVar9;
    if (bVar1) {
      uVar8 = 4;
    }
    else {
      iVar11 = (uVar13 & 0xffff) - (uVar16 - uVar9);
      *(short *)pbVar12 = (short)iVar11;
      uVar8 = uVar8 + iVar11 & 0xffff;
      uVar16 = (uint)sVar6;
    }
    pbVar7[0xf1] = bVar1;
  }
  sVar6 = (short)uVar8;
  if (uVar16 == uVar9) {
    pbVar7[0xee] = (byte)uStack_20;
    *(short *)(pbVar7 + 0xe4) = (short)uVar16;
    *(short *)((uint)param_1[0x2b5] * 0x28 + _DAT_00023060 + 0x14) = sVar6;
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0x2ae) &
            *(ushort *)((uint)param_1[0x2b5] * 0x28 + _DAT_00023060 + 0x22);
    uVar10 = *(ushort *)(param_1 + 0x2ae);
    if (uVar3 != 0) {
      uVar10 = uVar3;
    }
    iVar11 = (*(code *)*_DAT_00023080)(uVar16 + uStack_24,uVar10);
    uVar8 = *(ushort *)((uint)*pbStack_18 * 0x80 + _DAT_00023074 + iVar11 * 8) - uStack_24;
    if ((int)(uVar8 & 0xffff) < (int)uVar16) {
      uVar3 = (ushort)uVar8;
      *(ushort *)(pbVar7 + 0xe4) = uVar3;
      pbVar7[0xf1] = 0;
      sVar6 = (short)uStack_40;
      uVar8 = (uint)(pbVar7[0xef] == 2);
      uVar9 = uVar8 + 2;
      puVar14 = (ushort *)(pbVar15 + uVar8 * 2 + 0x12);
      pbVar7[0xf2] = pbVar7[0xef] == 2;
      for (; uVar8 < uVar9; uVar8 = uVar8 + 1 & 0xff) {
        uVar10 = *puVar14;
        uVar16 = (uint)uVar10;
        pbVar7[0xf2] = pbVar7[0xf2] + 1;
        if ((int)(short)uVar3 <= (int)uVar16) {
          if (uVar16 != (int)(short)uVar3) {
            *puVar14 = uVar3;
            uVar10 = uVar3;
          }
          sVar6 = (short)uStack_40 + uVar10;
          break;
        }
        uVar16 = uStack_40 + uVar16;
        uVar3 = uVar3 - uVar10;
        puVar14 = puVar14 + 1;
        uStack_40 = uVar16 & 0xffff;
        sVar6 = (short)uVar16;
      }
    }
    else {
      *(short *)(pbVar7 + 0xe4) = (short)uVar16;
    }
    *(short *)((uint)param_1[0x2b5] * 0x28 + _DAT_00023060 + 0x14) = sVar6;
    pbVar7[0xee] = (byte)iVar11;
  }
  iVar11 = _DAT_00023064;
  *(short *)(pbVar7 + 0xe4) = *(short *)(pbVar7 + 0xe4) + (short)uStack_24;
  pbVar7[0xee] = pbVar7[0xee] | *(byte *)(iVar11 + (uint)*pbStack_18);
  return pbVar15;
}
