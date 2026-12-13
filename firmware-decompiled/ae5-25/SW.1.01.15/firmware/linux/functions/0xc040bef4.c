// 功能：功能未能确认；可见对 vfp_get_double、vfp_put_float 的调用。
// 名称：vfp_double_ftoui
// 地址：0xc040bef4
// 组件：Linux
// 反编译器：Ghidra 12.2

byte vfp_double_ftoui(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  bool bVar12;
  ulonglong uVar13;
  uint uStack_2c;

  uVar13 = vfp_get_double(param_3);
  uVar8 = (uint)(uVar13 >> 0x20);
  uVar6 = (uint)uVar13 >> 0x14;
  uVar5 = (uint)((uVar13 & 0x7fffffff000fffff) >> 0x34);
  uVar3 = (int)(uVar13 & 0x7fffffff000fffff) << 10 | uVar6 << 0x1e;
  uVar2 = uVar8 >> 0x10;
  uStack_2c = (uVar8 << 0xc | uVar6) >> 2;
  if (uVar5 == 0 || uVar5 == 0x7ff) {
    if (uVar5 != 0x7ff) {
      if (uVar5 != 0) goto LAB_c040bf3c;
      if (uStack_2c == 0 && uVar3 == 0) {
        bVar7 = 0;
      }
      else {
        bVar7 = 0x80;
      }
LAB_c040c04a:
      if ((uVar5 == 0 && uVar3 == 0) && uStack_2c == 0) {
        uVar1 = 0;
        bVar11 = bVar7;
      }
      else {
        bVar11 = bVar7 | 0x10;
        if ((param_4 & 0xc00000) == 0x400000) {
          uVar1 = (uVar2 ^ 0x8000) >> 0xf;
        }
        else {
          if (((uint)((param_4 & 0xc00000) == 0x800000) & uVar8 >> 0x1f) != 0) {
            bVar11 = bVar7 | 0x11;
          }
          uVar1 = 0;
        }
      }
      goto LAB_c040c008;
    }
    if (uVar3 != 0 || uStack_2c != 0) {
      vfp_put_float(0xffffffff,param_1);
      return 1;
    }
  }
  else {
    uStack_2c = uStack_2c | 0x40000000;
LAB_c040bf3c:
    if (uVar5 < 0x41f) {
      uVar6 = param_4 & 0xc00000;
      if (uVar5 < 0x3fe) {
        bVar7 = 0;
        goto LAB_c040c04a;
      }
      uVar10 = uVar5 - 0x3fd;
      uVar1 = uStack_2c * 2 + (uint)CARRY4(uVar3,uVar3);
      uVar1 = uVar3 * 2 >> (-uVar5 + 0x43e & 0xff) | uVar1 << (uVar5 - 0x41e & 0xff) |
              uVar1 >> (-uVar5 + 0x41e & 0xff);
      uVar9 = uVar3 << (uVar10 & 0xff);
      uVar3 = uStack_2c << (uVar10 & 0xff) | uVar3 << (uVar5 - 0x41d & 0xff) |
              uVar3 >> (0x20 - uVar10 & 0xff);
      if (uVar6 == 0) {
        uVar6 = (uVar1 & 1) - 1;
        iVar4 = ((uVar1 & 1) != 0) + 0x7fffffff;
LAB_c040bfd4:
        uVar8 = iVar4 + uVar3 + CARRY4(uVar6,uVar9);
        bVar12 = uVar3 <= uVar8;
        if (uVar8 == uVar3) {
          bVar12 = uVar9 <= uVar6 + uVar9;
        }
        if (bVar12) goto LAB_c040c0a4;
        bVar11 = uVar1 == 0xffffffff;
        if (!(bool)bVar11) {
          uVar1 = uVar1 + 1;
        }
        if ((int)(uVar2 << 0x10) < 0) goto LAB_c040bff8;
      }
      else {
        if ((uVar6 != 0xc00000) && ((uint)(uVar6 == 0x400000) != -((int)uVar8 >> 0x1f))) {
          uVar6 = 0xffffffff;
          iVar4 = -1;
          goto LAB_c040bfd4;
        }
LAB_c040c0a4:
        if ((uVar1 != 0) && ((int)(uVar2 << 0x10) < 0)) {
LAB_c040bff8:
          uVar1 = 0;
          bVar11 = 1;
          goto LAB_c040c008;
        }
        bVar11 = false;
        if (uVar9 == 0 && uVar3 == 0) goto LAB_c040c008;
      }
      bVar11 = bVar11 | 0x10;
      goto LAB_c040c008;
    }
  }
  bVar11 = 1;
  uVar1 = (int)((uVar2 ^ 0x8000) << 0x10) >> 0x1f;
LAB_c040c008:
  vfp_put_float(uVar1,param_1);
  return bVar11;
}
