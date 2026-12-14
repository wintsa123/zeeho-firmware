// 功能：VFP 双精度路径，按浮点状态执行规格化和舍入，再写回目标寄存器。
// 名称：vfp_double_normaliseround
// 地址：0xc040c37c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfp_double_normaliseround(undefined4 param_1,short *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint uStack_38;
  uint uStack_34;
  uint uStack_2c;

  iVar9 = (int)*param_2;
  uVar6 = *(uint *)(param_2 + 4);
  uVar7 = *(uint *)(param_2 + 6);
  if (iVar9 == 0x7ff) {
    if (param_4 != 0 || uVar6 == 0 && uVar7 == 0) {
      uVar10 = uVar7 >> 10;
      uVar4 = uVar6 >> 10 | uVar7 << 0x16;
      uVar11 = (uint)(ushort)param_2[1];
      uVar7 = 0x7ff00000;
      uVar6 = 0;
      goto LAB_c040c4a0;
    }
  }
  else if (uVar6 == 0 && uVar7 == 0) {
    uVar11 = (uint)(ushort)param_2[1];
    *param_2 = 0;
    uVar4 = uVar6;
    uVar10 = uVar7;
    goto LAB_c040c4a0;
  }
  iVar8 = LZCOUNT(uVar7);
  if (iVar8 == 0x20) {
    iVar8 = LZCOUNT(uVar6) + 0x20;
  }
  if (iVar8 != 0) {
    uVar4 = uVar6 << (iVar8 - 0x20U & 0xff);
    uVar10 = uVar6 >> (0x20U - iVar8 & 0xff);
    iVar9 = iVar9 - iVar8;
    uVar6 = uVar6 << iVar8;
    uVar7 = uVar7 << iVar8 | uVar4 | uVar10;
  }
  if (iVar9 < 0) {
    uVar4 = -iVar9;
    if (uVar4 < 0x3f || iVar9 == -0x3f) {
      uVar11 = iVar9 + 0x40;
      uVar10 = uVar6 >> (uVar4 & 0xff) | uVar7 << (iVar9 + 0x20U & 0xff) |
               uVar7 >> (uVar4 - 0x20 & 0xff);
      bVar12 = uVar6 << (uVar11 & 0xff) != 0;
      bVar2 = uVar7 << (uVar11 & 0xff) == 0;
      bVar3 = uVar6 << (iVar9 + 0x20U & 0xff) == 0;
      bVar1 = uVar6 >> (0x20 - uVar11 & 0xff) == 0;
      uVar7 = uVar7 >> (uVar4 & 0xff);
      if (bVar12 || ((!bVar2 || !bVar3) || !bVar1)) {
        uVar6 = uVar10 | 1;
      }
      if (!bVar12 && ((bVar2 && bVar3) && bVar1)) {
        uVar6 = uVar10;
      }
      uStack_2c = (uint)((uVar6 & 0x7ff) != 0);
    }
    else {
      bVar12 = uVar7 != 0;
      uVar7 = 0;
      uStack_2c = (uint)(uVar6 != 0 || bVar12);
      uVar6 = uStack_2c;
    }
    iVar9 = 0;
    if ((param_3 & 0xc00000) != 0) goto LAB_c040c4c0;
LAB_c040c3e0:
    uVar11 = (uint)(ushort)param_2[1];
    if ((uVar6 & 0x800) == 0 && (param_3 & 0xc00000) == 0) {
      uVar4 = 0x3ff;
    }
    else {
      uVar4 = 0x400;
    }
LAB_c040c3fc:
    uStack_38 = uVar6 + uVar4;
    uStack_34 = uVar7 + CARRY4(uVar6,uVar4);
    if (CARRY4(uVar7,(uint)CARRY4(uVar6,uVar4))) {
      uVar4 = uVar4 >> 1;
      uVar6 = uVar6 >> 1 | uVar7 << 0x1f | uVar6 & 1;
      iVar9 = iVar9 + 1;
      uStack_38 = uVar6 + uVar4;
      uStack_34 = (uVar7 >> 1) + (uint)CARRY4(uVar6,uVar4);
    }
  }
  else {
    uStack_2c = 0;
    if ((param_3 & 0xc00000) == 0) goto LAB_c040c3e0;
LAB_c040c4c0:
    uVar11 = (uint)(ushort)param_2[1];
    if (((param_3 & 0xc00000) != 0xc00000) && (((param_3 & 0xc00000) == 0x400000) != (uVar11 != 0)))
    {
      uVar4 = 0x7ff;
      goto LAB_c040c3fc;
    }
    uVar4 = 0;
    uStack_38 = uVar6;
    uStack_34 = uVar7;
  }
  if ((uVar6 & 0x7ff) != 0) {
    param_4 = param_4 | 0x10;
  }
  if (0x7fd < iVar9) {
    param_4 = param_4 | 0x14;
    if (uVar4 == 0) {
      *param_2 = 0x7fd;
      uVar7 = 0x7fd00000;
      uVar6 = 0;
      param_2[4] = -1;
      param_2[5] = -1;
      param_2[6] = -1;
      param_2[7] = 0x7fff;
      uVar4 = 0xffffffff;
      uVar10 = 0x1fffff;
    }
    else {
      uVar7 = 0x7ff00000;
      uVar6 = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      *param_2 = 0x7ff;
      uVar4 = 0;
      uVar10 = 0;
    }
    goto LAB_c040c4a0;
  }
  uVar4 = uStack_38 >> 0xb | uStack_34 << 0x15;
  if (uVar4 == 0 && uStack_34 >> 0xb == 0) {
LAB_c040c596:
    if (uStack_2c == 0) {
      sVar5 = 0;
      uVar7 = 0;
    }
    else {
      param_4 = param_4 | 8;
      uVar7 = 0;
      sVar5 = 0;
    }
  }
  else {
    bVar12 = 0x7fffffff < uStack_34;
    if (uStack_34 == 0x80000000) {
      bVar12 = uStack_38 != 0;
    }
    if (iVar9 != 0) {
      bVar12 = true;
    }
    if (!bVar12) goto LAB_c040c596;
    sVar5 = (short)iVar9;
    uVar7 = iVar9 << 0x14;
  }
  uVar6 = 0;
  *param_2 = sVar5;
  *(uint *)(param_2 + 4) = uStack_38 >> 1 | uStack_34 << 0x1f;
  *(uint *)(param_2 + 6) = uStack_34 >> 1;
  uVar10 = uStack_34 >> 0xb;
LAB_c040c4a0:
  vfp_put_double(uVar4 + uVar6,uVar11 * 0x10000 + uVar10 + uVar7 + CARRY4(uVar4,uVar6),param_1);
  return param_4;
}
