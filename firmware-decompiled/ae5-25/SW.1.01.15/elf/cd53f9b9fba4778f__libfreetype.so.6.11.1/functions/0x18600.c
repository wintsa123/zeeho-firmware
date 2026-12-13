// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：FT_MulDiv
// 地址：0x18600
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_MulDiv(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  if (param_1 == 0 || param_2 == param_3) {
    return param_1;
  }
  uVar5 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  uVar6 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  uVar2 = uVar6;
  if ((int)uVar6 < 0xb505) {
    uVar2 = uVar5;
  }
  param_1 = param_2 ^ param_3 ^ param_1;
  uVar7 = (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f);
  uVar1 = (int)uVar7 >> 1;
  if ((int)uVar2 < 0xb505) {
    if (uVar7 - 1 < 0x2afdf) {
      uVar2 = FUN_00050500(uVar5 * uVar6 + uVar1,uVar7,param_3,0,param_4);
      goto LAB_0001868c;
    }
    if (param_3 != 0) {
      uVar3 = uVar5 * uVar6;
      uVar2 = 0;
      iVar4 = 0;
      goto LAB_00018656;
    }
  }
  else if (param_3 != 0) {
    uVar2 = (uVar5 >> 0x10) * (uVar6 & 0xffff) + (uVar5 & 0xffff) * (uVar6 >> 0x10);
    uVar3 = (uVar5 & 0xffff) * (uVar6 & 0xffff);
    iVar4 = (uVar5 >> 0x10) * (uVar6 >> 0x10);
LAB_00018656:
    uVar5 = uVar2 * 0x10000 + uVar3;
    uVar2 = (uint)CARRY4(uVar5,uVar1) +
            iVar4 + (uVar2 >> 0x10) + (uint)CARRY4(uVar2 * 0x10000,uVar3);
    if (uVar2 < uVar7) {
      uVar2 = FUN_000183b8(uVar2,uVar5 + uVar1,uVar7);
      if ((int)param_1 < 0) {
        uVar2 = -uVar2;
      }
      return uVar2;
    }
  }
  uVar2 = 0x7fffffff;
LAB_0001868c:
  if ((int)param_1 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}
