// 功能：功能未能确认；可见对 vfp_get_double、vfp_put_float 的调用。
// 名称：vfp_double_ftosi
// 地址：0xc040bcec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfp_double_ftosi(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  ulonglong uVar9;
  uint uStack_2c;

  param_4 = param_4 & 0xc00000;
  uVar9 = vfp_get_double(param_3);
  uVar6 = (uint)(uVar9 >> 0x20);
  uVar1 = (uint)((uVar9 & 0x7fffffff000fffff) >> 0x34);
  uVar5 = (uint)uVar9 >> 0x14;
  uVar2 = uVar6 >> 0x10;
  uVar3 = (int)(uVar9 & 0x7fffffff000fffff) << 10 | uVar5 << 0x1e;
  uStack_2c = (uVar6 << 0xc | uVar5) >> 2;
  if (uVar1 == 0 || uVar1 == 0x7ff) {
    if (uVar1 != 0x7ff) {
      if (uVar1 != 0) goto LAB_c040bd40;
      if (uVar3 == 0 && uStack_2c == 0) goto LAB_c040bdba;
      uVar5 = 0x80;
LAB_c040bd96:
      uVar5 = uVar5 | 0x10;
      if (param_4 == 0x400000) {
        uVar1 = (uVar2 ^ 0x8000) >> 0xf;
      }
      else if (param_4 == 0x800000) {
        uVar1 = (int)(uVar2 << 0x10) >> 0x1f;
      }
      else {
        uVar1 = 0;
      }
      goto LAB_c040bd5a;
    }
    if (uStack_2c != 0 || uVar3 != 0) {
      vfp_put_float(0,param_1);
      return 1;
    }
  }
  else {
    uStack_2c = uStack_2c | 0x40000000;
LAB_c040bd40:
    if (uVar1 < 0x41f) {
      if (uVar1 < 0x3fe) {
        if ((uVar1 == 0 && uVar3 == 0) && uStack_2c == 0) {
LAB_c040bdba:
          vfp_put_float(0,param_1);
          return 0;
        }
        uVar5 = 0;
        goto LAB_c040bd96;
      }
      uVar7 = uVar1 - 0x3fd;
      uVar5 = uStack_2c * 2 + (uint)CARRY4(uVar3,uVar3);
      uVar2 = uVar3 << (uVar7 & 0xff);
      uVar7 = uStack_2c << (uVar7 & 0xff) | uVar3 << (uVar1 - 0x41d & 0xff) |
              uVar3 >> (0x20 - uVar7 & 0xff);
      uVar1 = uVar3 * 2 >> (-uVar1 + 0x43e & 0xff) | uVar5 << (uVar1 - 0x41e & 0xff) |
              uVar5 >> (-uVar1 + 0x41e & 0xff);
      if (param_4 == 0) {
        uVar5 = (uVar1 & 1) - 1;
        iVar4 = ((uVar1 & 1) != 0) + 0x7fffffff;
LAB_c040be4e:
        uVar6 = iVar4 + uVar7 + CARRY4(uVar5,uVar2);
        bVar8 = uVar7 <= uVar6;
        if (uVar6 == uVar7) {
          bVar8 = uVar2 <= uVar5 + uVar2;
        }
        if (bVar8) goto LAB_c040be64;
        if (uVar1 != 0xffffffff) {
          uVar1 = uVar1 + 1;
          goto LAB_c040be64;
        }
        uVar5 = 1;
        if (-1 < (longlong)uVar9) {
          uVar1 = 0x7fffffff;
          goto LAB_c040bd5a;
        }
        uVar1 = 0x80000000;
      }
      else {
        if ((param_4 != 0xc00000) && ((uint)(param_4 == 0x400000) != -((int)uVar6 >> 0x1f))) {
          uVar5 = 0xffffffff;
          iVar4 = -1;
          goto LAB_c040be4e;
        }
LAB_c040be64:
        if ((longlong)uVar9 < 0) {
          uVar6 = 0x80000000;
        }
        else {
          uVar6 = 0x7fffffff;
        }
        if (uVar6 < uVar1) {
          uVar5 = 1;
          uVar1 = uVar6;
        }
        else if (uVar2 == 0 && uVar7 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = 0x10;
        }
        if (-1 < (longlong)uVar9) goto LAB_c040bd5a;
      }
      uVar1 = -uVar1;
      goto LAB_c040bd5a;
    }
  }
  uVar5 = 1;
  if ((uVar2 & 0x8000) == 0) {
    uVar1 = 0x7fffffff;
  }
  else {
    uVar1 = 0x80000000;
  }
LAB_c040bd5a:
  vfp_put_float(uVar1,param_1);
  return uVar5;
}
