// 功能：功能未能确认；可见对 vfp_put_float、LZCOUNT 的调用。
// 名称：__vfp_single_normaliseround
// 地址：0xc040acd8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __vfp_single_normaliseround(undefined4 param_1,short *param_2,uint param_3,uint param_4)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  iVar6 = (int)*param_2;
  uVar4 = *(uint *)(param_2 + 2);
  if (iVar6 == 0xff) {
    if (uVar4 == 0 || param_4 != 0) {
      vfp_put_float((uint)(ushort)param_2[1] * 0x10000 + 0x7f800000 + (uVar4 >> 7),param_1,param_3,
                    param_4,param_4);
      return param_4;
    }
    if (LZCOUNT(uVar4) != 0 && (uint)LZCOUNT(uVar4) < 0x20) goto LAB_c040ad8c;
LAB_c040ad16:
    uVar8 = (uint)(ushort)param_2[1];
    uVar7 = 0;
    if ((param_3 & 0xc00000) != 0) goto LAB_c040adb6;
LAB_c040ad24:
    uVar5 = uVar4;
    if ((int)(uVar4 << 0x17) < 0) {
      uVar2 = 0x80;
    }
    else {
      uVar2 = 0x7f;
    }
LAB_c040ad2c:
    uVar4 = uVar5 + uVar2;
    if (CARRY4(uVar5,uVar2)) {
      uVar2 = uVar2 >> 1;
      uVar5 = uVar5 & 1 | uVar5 >> 1;
      iVar6 = iVar6 + 1;
      uVar4 = uVar5 + uVar2;
    }
  }
  else {
    if (uVar4 == 0) {
      *param_2 = 0;
      vfp_put_float((uint)(ushort)param_2[1] * 0x10000,param_1,param_3,param_4,param_4);
      return param_4;
    }
    uVar7 = uVar4;
    if (LZCOUNT(uVar4) != 0 && (uint)LZCOUNT(uVar4) < 0x20) {
LAB_c040ad8c:
      iVar6 = iVar6 - LZCOUNT(uVar4);
      uVar7 = uVar4 << LZCOUNT(uVar4);
    }
    uVar4 = uVar7;
    if (-1 < iVar6) goto LAB_c040ad16;
    if ((uint)-iVar6 < 0x1f || iVar6 == -0x1f) {
      uVar4 = uVar7 >> (-iVar6 & 0xffU);
      if (uVar7 << (iVar6 + 0x20U & 0xff) != 0) {
        uVar4 = uVar4 | 1;
      }
      uVar7 = (uint)((uVar4 & 0xff) != 0);
    }
    else {
      uVar4 = (uint)(uVar7 != 0);
      uVar7 = uVar4;
    }
    uVar8 = (uint)(ushort)param_2[1];
    iVar6 = 0;
    if ((param_3 & 0xc00000) == 0) goto LAB_c040ad24;
LAB_c040adb6:
    uVar5 = uVar4;
    if (((param_3 & 0xc00000) != 0xc00000) && (((param_3 & 0xc00000) == 0x400000) != (uVar8 != 0)))
    {
      uVar2 = 0xff;
      goto LAB_c040ad2c;
    }
    uVar2 = 0;
  }
  uVar3 = param_4;
  if ((uVar5 & 0xff) != 0) {
    uVar3 = param_4 | 0x10;
  }
  if (0xfd < iVar6) {
    if (uVar2 == 0) {
      *param_2 = 0xfd;
      param_2[2] = -1;
      param_2[3] = 0x7fff;
      vfp_put_float(uVar8 * 0x10000 + 0x7f7fffff,param_1,uVar4,0x7fffffff,param_4);
      return uVar3 | 0x14;
    }
    param_2[2] = 0;
    param_2[3] = 0;
    *param_2 = 0xff;
    vfp_put_float(uVar8 * 0x10000 + 0x7f800000,param_1,uVar4,0xff,param_4);
    return uVar3 | 0x14;
  }
  if (uVar4 >> 8 != 0) {
    bVar9 = uVar4 == 0x80000000;
    if (uVar4 < 0x80000001) {
      bVar9 = iVar6 == 0;
    }
    if (!bVar9) {
      sVar1 = (short)iVar6;
      iVar6 = iVar6 << 0x17;
      goto LAB_c040ae0e;
    }
  }
  sVar1 = 0;
  iVar6 = 0;
  if (uVar7 != 0) {
    iVar6 = 0;
    uVar3 = uVar3 | 8;
    sVar1 = 0;
  }
LAB_c040ae0e:
  *param_2 = sVar1;
  *(uint *)(param_2 + 2) = uVar4 >> 1;
  vfp_put_float(iVar6 + uVar8 * 0x10000 + (uVar4 >> 8),param_1,uVar4 >> 1,uVar3,param_4);
  return uVar3;
}
