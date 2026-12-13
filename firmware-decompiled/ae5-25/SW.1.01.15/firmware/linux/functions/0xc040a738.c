// 功能：功能未能确认；可见对 vfp_put_float、CARRY4 的调用。
// 名称：vfp_single_ftosi
// 地址：0xc040a738
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfp_single_ftosi(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = (param_3 & 0x7fffffff) >> 0x17;
  uVar3 = param_4 & 0xc00000;
  uVar2 = param_3 >> 0x10;
  uVar1 = param_3 & 0x7fffff;
  uVar4 = uVar1 * 0x80;
  if (uVar5 == 0xff || uVar5 == 0) {
    if (uVar5 != 0xff) {
      if (uVar5 != 0) {
        if ((uVar1 == 0) || (uVar5 != 0)) goto LAB_c040a764;
        uVar6 = 0x80;
        goto LAB_c040a7a0;
      }
      uVar6 = 0x80;
      if (uVar1 == 0) goto LAB_c040a79e;
LAB_c040a7aa:
      uVar6 = uVar6 | 0x10;
      if (uVar3 == 0x400000) {
        uVar2 = uVar2 ^ 0x8000;
        uVar1 = uVar2 >> 0xf;
        goto LAB_c040a77a;
      }
      if (uVar3 == 0x800000) {
        uVar1 = (int)(uVar2 << 0x10) >> 0x1f;
        goto LAB_c040a77a;
      }
LAB_c040a7a6:
      uVar1 = 0;
      goto LAB_c040a77a;
    }
    if (uVar1 != 0) {
      vfp_put_float(0,param_1,uVar2,uVar3,param_4);
      return 1;
    }
  }
  else {
    uVar4 = uVar4 | 0x40000000;
LAB_c040a764:
    if (uVar5 < 0x9f) {
      if (uVar5 < 0x7e) {
LAB_c040a79e:
        uVar6 = 0;
LAB_c040a7a0:
        if (uVar5 != 0 || uVar4 != 0) goto LAB_c040a7aa;
        goto LAB_c040a7a6;
      }
      uVar1 = (uVar4 << 1) >> (0x9e - uVar5 & 0xff);
      uVar4 = uVar4 << (uVar5 - 0x7d & 0xff);
      if (uVar3 == 0) {
        uVar3 = (uVar1 & 1) + 0x7fffffff;
LAB_c040a7ea:
        if (!CARRY4(uVar3,uVar4)) goto LAB_c040a7f4;
        uVar2 = uVar1 + 1;
        if (uVar2 != 0) {
          uVar1 = uVar1 + 1;
          goto LAB_c040a7f4;
        }
        uVar6 = 1;
        if (-1 < (int)param_3) {
          uVar1 = 0x7fffffff;
          goto LAB_c040a77a;
        }
        uVar1 = 0x80000000;
      }
      else {
        if ((uVar3 != 0xc00000) && ((uint)(uVar3 == 0x400000) != -((int)param_3 >> 0x1f))) {
          uVar3 = 0xffffffff;
          goto LAB_c040a7ea;
        }
LAB_c040a7f4:
        if ((int)param_3 < 0) {
          uVar3 = 0x80000000;
        }
        else {
          uVar3 = 0x7fffffff;
        }
        if (uVar3 < uVar1) {
          uVar6 = 1;
          uVar1 = uVar3;
        }
        else {
          uVar6 = 0;
          if (uVar4 != 0) {
            uVar6 = 0x10;
          }
        }
        if (-1 < (int)param_3) goto LAB_c040a77a;
      }
      uVar1 = -uVar1;
      goto LAB_c040a77a;
    }
  }
  uVar6 = 1;
  if ((uVar2 & 0x8000) == 0) {
    uVar1 = 0x7fffffff;
  }
  else {
    uVar1 = 0x80000000;
  }
LAB_c040a77a:
  vfp_put_float(uVar1,param_1,uVar2,uVar3,param_4);
  return uVar6;
}
