// 功能：功能未能确认；可见对 vfp_put_float、CARRY4 的调用。
// 名称：vfp_single_ftoui
// 地址：0xc040a868
// 组件：Linux
// 反编译器：Ghidra 12.2

byte vfp_single_ftoui(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;

  uVar4 = (param_3 & 0x7fffffff) >> 0x17;
  uVar3 = param_3 & 0x7fffff;
  uVar5 = uVar3 << 7;
  uVar2 = param_3 >> 0x10;
  if (uVar4 == 0 || uVar4 == 0xff) {
    if (uVar4 != 0xff) {
      if (uVar4 != 0) goto LAB_c040a888;
      if (uVar3 == 0) {
        bVar6 = 0;
      }
      else {
        bVar6 = 0x80;
      }
LAB_c040a916:
      uVar3 = param_4 & 0xc00000;
      bVar7 = bVar6;
      if (uVar4 == 0 && uVar5 == 0) {
LAB_c040a944:
        vfp_put_float(0,param_1,uVar2,uVar3,param_4);
        return bVar7;
      }
      bVar7 = bVar6 | 0x10;
      if (uVar3 != 0x400000) {
        uVar3 = (uint)(uVar3 == 0x800000);
        if ((uVar3 & param_3 >> 0x1f) != 0) {
          bVar7 = bVar6 | 0x11;
        }
        goto LAB_c040a944;
      }
      uVar1 = (uVar2 ^ 0x8000) >> 0xf;
      uVar3 = uVar2 ^ 0x8000;
      goto LAB_c040a8e8;
    }
    if (uVar3 != 0) {
      vfp_put_float(0xffffffff,param_1,uVar2,param_4,param_4);
      return 1;
    }
  }
  else {
    uVar5 = uVar5 | 0x40000000;
LAB_c040a888:
    if (uVar4 < 0x9f) {
      uVar3 = param_4 & 0xc00000;
      if (uVar4 < 0x7e) {
        bVar6 = 0;
        goto LAB_c040a916;
      }
      uVar1 = (uVar5 << 1) >> (0x9e - uVar4 & 0xff);
      uVar5 = uVar5 << (uVar4 - 0x7d & 0xff);
      if (uVar3 == 0) {
        uVar3 = (uVar1 & 1) + 0x7fffffff;
LAB_c040a8c4:
        if (!CARRY4(uVar3,uVar5)) goto LAB_c040a95e;
        bVar8 = uVar1 == 0xffffffff;
        if (!bVar8) {
          uVar1 = uVar1 + 1;
        }
        uVar3 = uVar2 << 0x10;
        if ((int)uVar3 < 0) goto LAB_c040a8d8;
      }
      else {
        if ((uVar3 != 0xc00000) &&
           (uVar3 = (uint)(uVar3 == 0x400000), uVar3 != -((int)param_3 >> 0x1f))) {
          uVar3 = 0xffffffff;
          goto LAB_c040a8c4;
        }
LAB_c040a95e:
        if ((uVar1 != 0) && (uVar2 = uVar2 << 0x10, (int)uVar2 < 0)) {
LAB_c040a8d8:
          uVar1 = 0;
          bVar7 = 1;
          goto LAB_c040a8e8;
        }
        bVar7 = 0;
        if (uVar5 == 0) goto LAB_c040a8e8;
        bVar8 = false;
      }
      bVar7 = bVar8 | 0x10;
      goto LAB_c040a8e8;
    }
  }
  bVar7 = 1;
  uVar1 = (int)((uVar2 ^ 0x8000) << 0x10) >> 0x1f;
  uVar3 = param_4;
LAB_c040a8e8:
  vfp_put_float(uVar1,param_1,uVar2,uVar3,param_4);
  return bVar7;
}
