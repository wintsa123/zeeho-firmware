// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e830a
// 地址：0xe830a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_000e830a(byte *param_1)

{
  bool bVar1;
  short sVar2;
  ushort uVar3;
  undefined2 uVar4;
  short sVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  ushort *puVar13;
  byte *pbVar14;
  uint uVar15;
  ushort local_58 [2];
  ushort local_54 [6];
  int local_48;
  uint local_40;
  int local_38 [2];
  int local_30;
  int local_2c;
  undefined1 local_28 [4];
  uint local_24;
  uint local_20;
  byte *local_1c;
  byte *local_18;

  local_18 = param_1;
  local_48 = FUN_000e7d5c(param_1[0x2b5]);
  (*(code *)0x656c646e)((uint)param_1[0x2b5] * 0x28 + 0x264,&local_30,local_58,local_38,local_54);
  pbVar11 = local_18;
  if (((local_30 == 0) || (-1 < (int)((uint)*(ushort *)(local_18 + 0x108) << 0x1a))) ||
     (-1 < (int)((uint)*(ushort *)(local_18 + 0x10a) << 0x1d))) {
    pbVar6 = (byte *)(*(code *)0x70797464)(local_18);
    if (((pbVar6 == (byte *)0x0) && (local_30 != 0)) &&
       ((*(char *)(*(int *)(local_18 + 0x164) + 0x1d) == '\0' &&
        (-1 < (int)((uint)*(ushort *)(pbVar11 + 0x108) << 0x1a))))) {
      param_1[0x2b2] = 1;
    }
    return pbVar6;
  }
  local_40 = (uint)*(ushort *)((uint)param_1[0x2b5] * 0x28 + 0x274);
  if ((local_40 == 4) && (local_40 = 8, local_48 != 0)) {
    uVar7 = FUN_000e6a32();
    if (uVar7 < (uint)local_58[0] + (uint)local_54[0]) {
      return (byte *)0x0;
    }
    thunk_EXT_FUN_100b83c8(local_48,local_30);
    if (local_54[0] != 0) {
      thunk_EXT_FUN_100b83c8(local_48 + (uint)local_58[0],local_38[0]);
    }
  }
  pbVar6 = local_18;
  iVar10 = (uint)param_1[0x2b5] * 0x28;
  uVar7 = (uint)*(ushort *)(iVar10 + 0x286);
  local_20 = (uint)*(ushort *)(iVar10 + 0x284);
  if ((_DAT_00000ac4 == 0) || (*(byte *)((local_20 & 0xf) * 8 + 0x100bcb4e) <= _DAT_00000a84))
  goto LAB_000e8442;
  uVar7 = (uint)(*(ushort *)(param_1 + 0x2ae) & *(ushort *)(iVar10 + 0x282));
  if (uVar7 == 0) {
    uVar7 = (uint)*(ushort *)(param_1 + 0x2ae);
  }
  if (2 < _DAT_00000a84) {
    if ((int)(uVar7 << 0x16) < 0) {
      uVar7 = 0x228;
      local_20 = 0xb;
      goto LAB_000e8442;
    }
    if ((int)(uVar7 << 0x17) < 0) {
      uVar7 = 0x16f;
      local_20 = 10;
      goto LAB_000e8442;
    }
  }
  if ((int)(uVar7 << 0x1d) < 0) {
    uVar7 = 0x53;
    local_20 = 8;
  }
  else if ((int)(uVar7 << 0x1e) < 0) {
    uVar7 = 0x36;
    local_20 = 4;
  }
  else {
    uVar7 = 0x11;
    local_20 = 3;
  }
LAB_000e8442:
  pbVar14 = local_18 + 0xd4;
  pbVar11[0x10f] = 1;
  local_18[0xf0] = 1;
  local_18[0xf2] = 0;
  local_24 = 0;
  local_2c = 0;
  if (*(short *)((uint)param_1[0x2b5] * 0x28 + 0x274) == 4) {
    local_18[0xef] = 2;
    *(uint *)pbVar14 = (uint)param_1[0x2b5] * 0x28 + 0x278;
    if (LAB_0001ad5e_1 == '\x01') {
      *(ushort *)((uint)param_1[0x2b5] * 0x28 + 0x278) = local_58[0] + local_54[0] + -6;
      uVar4 = 6;
    }
    else {
      *(ushort *)((uint)param_1[0x2b5] * 0x28 + 0x278) = local_58[0] + local_54[0] + -8;
      uVar4 = 4;
    }
    *(undefined2 *)(local_18 + 0xe6) = uVar4;
    local_18[0xf2] = local_18[0xf2] + 1;
    local_24 = (uint)(byte)*(undefined2 *)(local_18 + 0xe6);
    local_2c = 1;
    local_28[0] = 2;
    FUN_00021344((uint)param_1[0x2b5] * 0x28 + 0x264,local_28,1,param_1[0x2b5] + 2);
  }
  else {
    local_18[0xef] = 1;
  }
  uVar15 = 0;
  pbVar6[0xf1] = 0;
  local_1c = pbVar14 + local_2c * 4;
  pbVar11 = pbVar14 + local_2c * 2 + 0x12;
  uVar8 = uVar7 - local_24 & 0xffff;
  if (local_48 != 0) {
    local_58[0] = local_58[0] + local_54[0];
    local_54[0] = 0;
    local_30 = local_48;
    local_38[0] = 0;
  }
  sVar5 = (short)(uVar7 - local_24);
  uVar7 = local_40;
  if (local_40 < local_58[0]) {
    *(uint *)local_1c = local_30 + local_40;
    sVar2 = (short)(local_58[0] - local_40);
    *(short *)pbVar11 = sVar2;
    uVar15 = (uint)sVar2;
    pbVar6[0xf2] = pbVar6[0xf2] + 1;
    if ((int)uVar8 < (int)uVar15) {
      *(short *)pbVar11 = sVar5;
      uVar7 = local_40 + uVar8 & 0xffff;
      uVar15 = (uint)sVar5;
    }
    else if (local_38[0] == 0) {
      uVar7 = 4;
      pbVar6[0xf1] = 1;
    }
    else {
      uVar7 = local_40 + (local_58[0] - local_40 & 0xffff) & 0xffff;
    }
    local_1c = local_1c + 4;
    pbVar11 = pbVar14 + local_2c * 2 + 0x14;
  }
  if ((local_38[0] != 0) && ((local_58[0] < uVar7 || ((int)uVar15 < (int)uVar8)))) {
    iVar10 = uVar7 - local_58[0];
    *(int *)local_1c = iVar10 + local_38[0];
    uVar12 = (uint)local_54[0] - iVar10;
    sVar2 = (short)uVar12;
    uVar15 = (uint)(short)((short)uVar15 + sVar2);
    *(short *)pbVar11 = sVar2;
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
    pbVar6[0xee] = (byte)local_20;
    *(short *)(pbVar6 + 0xe4) = (short)uVar15;
    *(short *)((uint)param_1[0x2b5] * 0x28 + 0x274) = sVar5;
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0x2ae) & *(ushort *)((uint)param_1[0x2b5] * 0x28 + 0x282);
    uVar9 = *(ushort *)(param_1 + 0x2ae);
    if (uVar3 != 0) {
      uVar9 = uVar3;
    }
    iVar10 = (*(code *)0x6574656c)(uVar15 + local_24,uVar9);
    uVar7 = *(ushort *)((uint)*local_18 * 0x80 + 0x100bcb4a + iVar10 * 8) - local_24;
    if ((int)(uVar7 & 0xffff) < (int)uVar15) {
      uVar3 = (ushort)uVar7;
      *(ushort *)(pbVar6 + 0xe4) = uVar3;
      pbVar6[0xf1] = 0;
      sVar5 = (short)local_40;
      uVar7 = (uint)(pbVar6[0xef] == 2);
      uVar8 = uVar7 + 2;
      puVar13 = (ushort *)(pbVar14 + uVar7 * 2 + 0x12);
      pbVar6[0xf2] = pbVar6[0xef] == 2;
      for (; uVar7 < uVar8; uVar7 = uVar7 + 1 & 0xff) {
        uVar9 = *puVar13;
        uVar15 = (uint)uVar9;
        pbVar6[0xf2] = pbVar6[0xf2] + 1;
        if ((int)(short)uVar3 <= (int)uVar15) {
          if (uVar15 != (int)(short)uVar3) {
            *puVar13 = uVar3;
            uVar9 = uVar3;
          }
          sVar5 = (short)local_40 + uVar9;
          break;
        }
        uVar15 = local_40 + uVar15;
        uVar3 = uVar3 - uVar9;
        puVar13 = puVar13 + 1;
        local_40 = uVar15 & 0xffff;
        sVar5 = (short)uVar15;
      }
    }
    else {
      *(short *)(pbVar6 + 0xe4) = (short)uVar15;
    }
    *(short *)((uint)param_1[0x2b5] * 0x28 + 0x274) = sVar5;
    pbVar6[0xee] = (byte)iVar10;
  }
  *(short *)(pbVar6 + 0xe4) = *(short *)(pbVar6 + 0xe4) + (short)local_24;
  pbVar6[0xee] = pbVar6[0xee] | *(byte *)(*local_18 + 0x100bbaf3);
  return pbVar14;
}
