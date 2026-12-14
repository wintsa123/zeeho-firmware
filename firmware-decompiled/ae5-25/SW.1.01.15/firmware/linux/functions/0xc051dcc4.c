// 功能：合并下层设备限制到目标 limits：逐项求最大值限制的交集，计算逻辑/物理块大小与对齐的最小公倍数，检测拓扑、discard、I/O 对齐和粒度冲突并返回错误。
// 名称：blk_stack_limits
// 地址：0xc051dcc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_stack_limits(uint *param_1,uint *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  uint extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  byte bVar8;
  ushort uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;

  uVar7 = param_1[6];
  uVar10 = param_2[6];
  if (uVar7 != 0) {
    if (uVar10 == 0) {
      uVar10 = uVar7;
    }
    else if (uVar7 <= uVar10) {
      uVar10 = uVar7;
    }
  }
  uVar7 = param_1[3];
  param_1[6] = uVar10;
  uVar10 = param_2[3];
  if (uVar7 != 0) {
    if (uVar10 == 0) {
      uVar10 = uVar7;
    }
    else if (uVar7 <= uVar10) {
      uVar10 = uVar7;
    }
  }
  uVar7 = param_1[4];
  param_1[3] = uVar10;
  uVar10 = param_2[4];
  if (uVar7 != 0) {
    if (uVar10 == 0) {
      uVar10 = uVar7;
    }
    else if (uVar7 <= uVar10) {
      uVar10 = uVar7;
    }
  }
  param_1[4] = uVar10;
  uVar7 = *param_1;
  uVar10 = param_1[0xf];
  if (param_2[0xf] <= param_1[0xf]) {
    uVar10 = param_2[0xf];
  }
  param_1[0xf] = uVar10;
  uVar10 = *param_2;
  if (uVar7 != 0) {
    if (uVar10 == 0) {
      uVar10 = uVar7;
    }
    else if (uVar7 <= uVar10) {
      uVar10 = uVar7;
    }
  }
  uVar7 = param_1[1];
  *param_1 = uVar10;
  uVar10 = param_2[1];
  if (uVar7 != 0) {
    if (uVar10 == 0) {
      uVar10 = uVar7;
    }
    else if (uVar7 <= uVar10) {
      uVar10 = uVar7;
    }
  }
  uVar7 = param_1[2];
  param_1[1] = uVar10;
  uVar10 = param_2[2];
  if (uVar7 != 0) {
    if (uVar10 == 0) {
      uVar10 = uVar7;
    }
    else if (uVar7 <= uVar10) {
      uVar10 = uVar7;
    }
  }
  uVar1 = (ushort)param_1[0x12];
  param_1[2] = uVar10;
  uVar9 = (ushort)param_2[0x12];
  if (uVar1 != 0) {
    if (uVar9 == 0) {
      uVar9 = uVar1;
    }
    else if (uVar1 <= uVar9) {
      uVar9 = uVar1;
    }
  }
  uVar1 = *(ushort *)((int)param_1 + 0x4a);
  *(ushort *)(param_1 + 0x12) = uVar9;
  uVar9 = *(ushort *)((int)param_2 + 0x4a);
  if (uVar1 != 0) {
    if (uVar9 == 0) {
      uVar9 = uVar1;
    }
    else if (uVar1 <= uVar9) {
      uVar9 = uVar1;
    }
  }
  uVar7 = param_1[7];
  *(ushort *)((int)param_1 + 0x4a) = uVar9;
  uVar10 = param_2[7];
  if (uVar7 != 0) {
    if (uVar10 == 0) {
      uVar10 = uVar7;
    }
    else if (uVar7 <= uVar10) {
      uVar10 = uVar7;
    }
  }
  param_1[7] = uVar10;
  *(byte *)(param_1 + 0x13) = (byte)param_1[0x13] | (byte)param_2[0x13];
  uVar13 = param_2[0xb];
  uVar10 = param_2[8];
  uVar7 = uVar13;
  if (uVar13 < uVar10) {
    uVar7 = uVar10;
  }
  if (param_4 == 0) {
    __aeabi_uidivmod(param_3);
    iVar5 = extraout_r1;
  }
  else {
    __do_div64(param_3,param_4);
    iVar5 = extraout_r1_07;
  }
  __aeabi_uidivmod(uVar7 + param_2[10] + iVar5 * -0x200,uVar7);
  uVar12 = param_1[10];
  uVar7 = param_1[8];
  if (uVar12 == extraout_r1_00) {
    uVar13 = param_1[0xb];
    uVar11 = 0;
  }
  else {
    if (uVar10 < uVar13) {
      uVar10 = uVar13;
    }
    uVar10 = uVar10 + extraout_r1_00;
    uVar13 = param_1[0xb];
    uVar2 = uVar7;
    if (uVar7 < uVar13) {
      uVar2 = uVar13;
    }
    uVar2 = uVar12 + uVar2;
    if (uVar2 < uVar10) {
      uVar3 = uVar10;
    }
    else {
      uVar3 = uVar2;
      uVar2 = uVar10;
    }
    __aeabi_uidivmod(uVar3,uVar2);
    uVar11 = 0;
    if (extraout_r1_01 != 0) {
      uVar11 = 0xffffffff;
      *(undefined1 *)(param_1 + 0x13) = 1;
    }
  }
  uVar10 = param_2[9];
  if (param_2[9] < param_1[9]) {
    uVar10 = param_1[9];
  }
  param_1[9] = uVar10;
  uVar2 = uVar10 - 1;
  if (uVar7 < param_2[8]) {
    uVar7 = param_2[8];
  }
  param_1[8] = uVar7;
  if (uVar13 < param_2[0xb]) {
    uVar13 = param_2[0xb];
  }
  param_1[0xb] = uVar13;
  uVar3 = lcm_not_zero(param_1[0xc],param_2[0xc]);
  bVar14 = (uVar2 & uVar7) == 0;
  if (!bVar14) {
    uVar11 = 0xffffffff;
  }
  param_1[0xc] = uVar3;
  if (bVar14) {
    uVar10 = uVar7;
  }
  *(byte *)((int)param_1 + 0x4e) = *(byte *)((int)param_1 + 0x4e) & *(byte *)((int)param_2 + 0x4e);
  bVar8 = *(byte *)((int)param_2 + 0x4f);
  if (!bVar14) {
    param_1[8] = uVar10;
  }
  *(byte *)((int)param_1 + 0x4f) = *(byte *)((int)param_1 + 0x4f) & bVar8;
  if (bVar14) {
    uVar7 = uVar7 - 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x13) = 1;
    uVar7 = uVar2;
  }
  if ((uVar13 & uVar7) == 0) {
    if (uVar10 < uVar13) {
      uVar10 = uVar13;
    }
  }
  else {
    uVar11 = 0xffffffff;
    param_1[0xb] = uVar10;
    *(undefined1 *)(param_1 + 0x13) = 1;
  }
  if ((uVar3 & uVar7) != 0) {
    uVar11 = 0xffffffff;
    param_1[0xc] = 0;
    *(undefined1 *)(param_1 + 0x13) = 1;
  }
  bVar8 = (byte)param_1[0x14];
  if ((byte)param_1[0x14] < (byte)param_2[0x14]) {
    bVar8 = (byte)param_2[0x14];
  }
  *(byte *)(param_1 + 0x14) = bVar8;
  uVar4 = lcm_not_zero(uVar12,extraout_r1_00);
  __aeabi_uidivmod(uVar4,uVar10);
  bVar14 = (uVar2 & extraout_r1_02) != 0;
  param_1[10] = extraout_r1_02;
  if (bVar14) {
    *(undefined1 *)(param_1 + 0x13) = 1;
  }
  uVar10 = param_2[0x10];
  if (bVar14) {
    uVar11 = 0xffffffff;
  }
  if (uVar10 == 0) {
    return uVar11;
  }
  uVar13 = param_2[0xd];
  uVar7 = 0;
  if (uVar13 != 0) {
    uVar12 = uVar10 >> 9;
    uVar7 = 0;
    if (uVar12 != 0) {
      uVar7 = param_2[0x11];
      if (param_4 == 0) {
        __aeabi_uidivmod(param_3,uVar12);
        iVar5 = extraout_r1_03;
      }
      else {
        __do_div64(param_3,param_4);
        iVar5 = extraout_r1_08;
      }
      __aeabi_uidivmod((uVar12 + (uVar7 >> 9)) - iVar5,uVar12);
      uVar7 = extraout_r1_04 << 9;
    }
  }
  uVar2 = param_1[0x10];
  uVar3 = param_1[0x11];
  uVar12 = uVar3;
  if ((uVar2 != 0) && (uVar12 = uVar7, uVar3 != uVar7)) {
    uVar10 = uVar10 + uVar7;
    uVar12 = uVar2 + uVar3;
    if (uVar12 < uVar10) {
      uVar6 = uVar10;
    }
    else {
      uVar6 = uVar12;
      uVar12 = uVar10;
    }
    __aeabi_uidivmod(uVar6,uVar12);
    uVar12 = uVar3;
    if (extraout_r1_05 != 0) {
      *(undefined1 *)((int)param_1 + 0x4d) = 1;
      uVar13 = param_2[0xd];
    }
  }
  uVar10 = param_1[0xd];
  if (uVar10 != 0) {
    if (uVar13 == 0) {
      uVar3 = param_1[0xe];
      param_1[0xd] = uVar10;
      uVar10 = param_2[0xe];
      goto joined_r0xc051df88;
    }
    if (uVar10 <= uVar13) {
      uVar13 = uVar10;
    }
  }
  uVar3 = param_1[0xe];
  param_1[0xd] = uVar13;
  uVar10 = param_2[0xe];
joined_r0xc051df88:
  if (uVar3 != 0) {
    if (uVar10 == 0) {
      uVar10 = uVar3;
    }
    else if (uVar3 <= uVar10) {
      uVar10 = uVar3;
    }
  }
  param_1[0xe] = uVar10;
  uVar10 = param_2[0x10];
  if (param_2[0x10] < uVar2) {
    uVar10 = uVar2;
  }
  param_1[0x10] = uVar10;
  uVar4 = lcm_not_zero(uVar12,uVar7);
  __aeabi_uidivmod(uVar4,uVar10);
  param_1[0x11] = extraout_r1_06;
  return uVar11;
}
