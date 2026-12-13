// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f947a
// 地址：0x3f947a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_003f947a(byte *param_1)

{
  bool bVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  ushort *puVar13;
  byte *pbVar14;
  uint uVar15;
  ushort local_44 [2];
  int local_40;
  int local_3c;
  ushort local_38 [2];
  undefined1 local_34 [4];
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  byte *local_20;
  byte *local_18;

  local_18 = param_1;
  local_3c = FUN_003f927a(param_1[0x2b5]);
  (*_DAT_3c3c0001)((uint)param_1[0x2b5] * 0x28 + 0x17c00004,&local_40,local_44,&local_30,local_38);
  pbVar11 = local_18;
  if (((local_40 == 0) || (-1 < (int)((uint)*(ushort *)(local_18 + 0x108) << 0x1a))) ||
     (-1 < (int)((uint)*(ushort *)(local_18 + 0x10a) << 0x1d))) {
    pbVar6 = (byte *)(*_DAT_32900001)(local_18);
    if (((pbVar6 == (byte *)0x0) && (local_40 != 0)) &&
       ((*(char *)(*(int *)(local_18 + 0x164) + 0x1d) == '\0' &&
        (-1 < (int)((uint)*(ushort *)(pbVar11 + 0x108) << 0x1a))))) {
      param_1[0x2b2] = 1;
    }
    return pbVar6;
  }
  local_2c = (uint)*(ushort *)((uint)param_1[0x2b5] * 0x28 + 0x17c00014);
  if ((local_2c == 4) && (local_2c = 8, local_3c != 0)) {
    uVar7 = FUN_003f7f50();
    if (uVar7 < (uint)local_44[0] + (uint)local_38[0]) {
      return (byte *)0x0;
    }
    thunk_EXT_FUN_b403100a(local_3c,local_40);
    if (local_38[0] != 0) {
      thunk_EXT_FUN_b403100a(local_3c + (uint)local_44[0],local_30);
    }
  }
  pbVar6 = local_18;
  iVar10 = (uint)param_1[0x2b5] * 0x28;
  uVar7 = (uint)*(ushort *)(iVar10 + 0x17c00026);
  local_28 = (uint)*(ushort *)(iVar10 + 0x17c00024);
  if ((_DAT_0a5c0069 == 0) || (*(byte *)((local_28 & 0xf) * 8 + -0x34b5fffc) <= _DAT_0a5c0029))
  goto LAB_003f95a0;
  uVar7 = (uint)(*(ushort *)(iVar10 + 0x17c00022) & *(ushort *)(param_1 + 0x2ae));
  if (uVar7 == 0) {
    uVar7 = (uint)*(ushort *)(param_1 + 0x2ae);
  }
  if (2 < _DAT_0a5c0029) {
    if ((int)(uVar7 << 0x14) < 0) {
      uVar7 = 0xb7;
      local_28 = 0xb;
      goto LAB_003f95a0;
    }
    if ((int)(uVar7 << 0x15) < 0) {
      uVar7 = 0x79;
      local_28 = 10;
      goto LAB_003f95a0;
    }
  }
  if ((int)(uVar7 << 0x1b) < 0) {
    uVar7 = 0x1b;
    local_28 = 4;
  }
  else {
    uVar7 = 0x11;
    local_28 = 3;
  }
LAB_003f95a0:
  pbVar14 = local_18 + 0xd4;
  pbVar11[0x10f] = 1;
  local_18[0xf0] = 1;
  local_18[0xf2] = 0;
  local_24 = 0;
  iVar10 = 0;
  if (*(short *)((uint)param_1[0x2b5] * 0x28 + 0x17c00014) == 4) {
    local_18[0xef] = 2;
    *(uint *)pbVar14 = (uint)param_1[0x2b5] * 0x28 + 0x260001d;
    if (DAT_ad50101a == '\x01') {
      *(ushort *)((uint)param_1[0x2b5] * 0x28 + 0x260001d) = local_44[0] + local_38[0] + -6;
      uVar9 = 6;
    }
    else {
      *(ushort *)((uint)param_1[0x2b5] * 0x28 + 0x260001d) = local_44[0] + local_38[0] + -8;
      uVar9 = 4;
    }
    *(undefined2 *)(local_18 + 0xe6) = uVar9;
    local_18[0xf2] = local_18[0xf2] + 1;
    local_24 = (uint)(byte)*(undefined2 *)(local_18 + 0xe6);
    iVar10 = 1;
    local_34[0] = 2;
    (*_DAT_3cb80001)(&DAT_02600009 + (uint)param_1[0x2b5] * 0x28,local_34,1,param_1[0x2b5] + 2);
  }
  else {
    local_18[0xef] = 1;
  }
  uVar15 = 0;
  pbVar6[0xf1] = 0;
  local_20 = pbVar14 + iVar10 * 4;
  pbVar11 = pbVar14 + iVar10 * 2 + 0x12;
  uVar8 = uVar7 - local_24 & 0xffff;
  if (local_3c != 0) {
    local_44[0] = local_44[0] + local_38[0];
    local_38[0] = 0;
    local_40 = local_3c;
    local_30 = 0;
  }
  sVar5 = (short)(uVar7 - local_24);
  uVar7 = local_2c;
  if (local_2c < local_44[0]) {
    *(uint *)local_20 = local_40 + local_2c;
    sVar3 = (short)(local_44[0] - local_2c);
    *(short *)pbVar11 = sVar3;
    uVar15 = (uint)sVar3;
    pbVar6[0xf2] = pbVar6[0xf2] + 1;
    if ((int)uVar8 < (int)uVar15) {
      *(short *)pbVar11 = sVar5;
      uVar7 = local_2c + uVar8 & 0xffff;
      uVar15 = (uint)sVar5;
    }
    else if (local_30 == 0) {
      uVar7 = 4;
      pbVar6[0xf1] = 1;
    }
    else {
      uVar7 = local_2c + (local_44[0] - local_2c & 0xffff) & 0xffff;
    }
    local_20 = local_20 + 4;
    pbVar11 = pbVar14 + iVar10 * 2 + 0x14;
  }
  if ((local_30 != 0) && ((local_44[0] < uVar7 || ((int)uVar15 < (int)uVar8)))) {
    iVar10 = uVar7 - local_44[0];
    *(int *)local_20 = iVar10 + local_30;
    uVar12 = (uint)local_38[0] - iVar10;
    sVar3 = (short)uVar12;
    uVar15 = (uint)(short)((short)uVar15 + sVar3);
    *(short *)pbVar11 = sVar3;
    pbVar6[0xf2] = pbVar6[0xf2] + 1;
    bVar1 = (int)uVar15 <= (int)uVar8;
    if (bVar1) {
      uVar7 = 4;
    }
    else {
      iVar10 = (uVar12 & 0xffff) - (uVar15 - uVar8);
      *(short *)pbVar11 = (short)iVar10;
      uVar7 = uVar7 + iVar10 & 0xffff;
      uVar15 = (uint)sVar5;
    }
    pbVar6[0xf1] = bVar1;
  }
  sVar5 = (short)uVar7;
  if (uVar15 == uVar8) {
    pbVar6[0xee] = (byte)local_28;
    *(short *)(pbVar6 + 0xe4) = (short)uVar15;
    *(short *)((uint)param_1[0x2b5] * 0x28 + 0x2600019) = sVar5;
  }
  else {
    uVar8 = (uint)(*(ushort *)(param_1 + 0x2ae) &
                  *(ushort *)((uint)param_1[0x2b5] * 0x28 + 0x17c00022));
    uVar7 = (uint)*(ushort *)(param_1 + 0x2ae);
    if (uVar8 != 0) {
      uVar7 = uVar8;
    }
    if ((int)(uVar7 << 0x1a) < 0) {
      iVar10 = 3;
      uVar7 = 9;
    }
    else {
      iVar10 = (*(code *)&SUB_808928d0)(uVar15 + local_24);
      uVar7 = (uint)*(ushort *)((uint)*local_18 * 0x80 + -0x34b60000 + iVar10 * 8);
    }
    if ((int)(uVar7 - local_24 & 0xffff) < (int)uVar15) {
      uVar4 = (ushort)(uVar7 - local_24);
      *(ushort *)(pbVar6 + 0xe4) = uVar4;
      pbVar6[0xf1] = 0;
      sVar5 = (short)local_2c;
      uVar7 = (uint)(pbVar6[0xef] == 2);
      uVar8 = uVar7 + 2;
      puVar13 = (ushort *)(pbVar14 + uVar7 * 2 + 0x12);
      pbVar6[0xf2] = pbVar6[0xef] == 2;
      for (; uVar7 < uVar8; uVar7 = uVar7 + 1 & 0xff) {
        uVar2 = *puVar13;
        uVar15 = (uint)uVar2;
        pbVar6[0xf2] = pbVar6[0xf2] + 1;
        if ((int)(short)uVar4 <= (int)uVar15) {
          if (uVar15 != (int)(short)uVar4) {
            *puVar13 = uVar4;
            uVar2 = uVar4;
          }
          sVar5 = (short)local_2c + uVar2;
          break;
        }
        uVar15 = local_2c + uVar15;
        uVar4 = uVar4 - uVar2;
        puVar13 = puVar13 + 1;
        local_2c = uVar15 & 0xffff;
        sVar5 = (short)uVar15;
      }
    }
    else {
      *(short *)(pbVar6 + 0xe4) = (short)uVar15;
    }
    *(short *)((uint)param_1[0x2b5] * 0x28 + 0x260e029) = sVar5;
    pbVar6[0xee] = (byte)iVar10;
  }
  *(short *)(pbVar6 + 0xe4) = *(short *)(pbVar6 + 0xe4) + (short)local_24;
  pbVar6[0xee] = pbVar6[0xee] | *(byte *)(*local_18 + 0x3c3c100b);
  return pbVar14;
}
