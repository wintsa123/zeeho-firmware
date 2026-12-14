// 功能：实现 fromfpxf：处理相关业务逻辑；调用 feraiseexcept、coprocessor_movefromRt、CARRY4，操作全局量 LAB_41f3901c、LAB_41f38fce，按多分支选择处理路径，返回处理结果。
// 名称：fromfpxf
// 地址：0x41f38f6c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined8 fromfpxf(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_3 == 0) {
    feraiseexcept(1);
    puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar7 = 0x21;
    return 0;
  }
  if ((param_1 & 0x7fffffff) == 0) {
    uVar5 = 0;
    uVar3 = 0;
    goto LAB_41f3901c;
  }
  uVar4 = (param_1 & 0x7fffffff) >> 0x17;
  uVar11 = uVar4 - 0x7f;
  if (0x3f < param_3) {
    param_3 = 0x40;
  }
  if ((int)param_1 < 0) {
    uVar9 = param_3 - 1;
    if ((int)uVar9 < (int)uVar11) {
      feraiseexcept(1);
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar3 = -1 << (uVar9 & 0xff) | -1 << (param_3 - 0x21 & 0xff) |
              0xffffffffU >> (0x20 - uVar9 & 0xff);
      uVar5 = -1 << (uVar9 & 0xff);
      *puVar7 = 0x21;
      goto LAB_41f3901c;
    }
  }
  else {
    uVar9 = param_3 - 2;
    if ((int)uVar9 < (int)uVar11) {
      feraiseexcept(1);
      uVar3 = param_3 - 1;
      iVar2 = 1 << (uVar3 & 0xff);
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar5 = iVar2 - 1;
      uVar3 = ((0 << (uVar3 & 0xff) | 1 << (param_3 - 0x21 & 0xff) | 1U >> (0x20 - uVar3 & 0xff)) -
              1) + (uint)(iVar2 != 0);
      *puVar7 = 0x21;
      goto LAB_41f3901c;
    }
  }
  uVar1 = param_1 & 0x7fffff | 0x800000;
  if ((int)uVar11 < 0x17) {
    if ((int)uVar11 < -1) {
      uVar5 = 0;
      uVar3 = 0;
      uVar8 = 1;
      goto LAB_41f38fce;
    }
    uVar3 = 1 << (0x16 - uVar11 & 0xff);
    uVar10 = uVar1 & uVar3;
    uVar5 = uVar1 >> (0x17 - uVar11 & 0xff);
    uVar6 = (uint)(uVar10 != 0);
    uVar1 = uVar3 - 1 & uVar1;
    uVar3 = 0;
    uVar8 = (uint)(uVar1 != 0);
    switch(param_2) {
    case 0:
      goto switchD_41f3905a_caseD_0;
    case 1:
      goto switchD_41f3905a_caseD_1;
    case 3:
      bVar12 = CARRY4(uVar5,uVar6);
      uVar5 = uVar5 + uVar6;
      uVar3 = (uint)bVar12;
      break;
    case 4:
      if (uVar10 != 0) {
        uVar6 = 1;
        uVar3 = (uint)((uVar5 & 1) != 0 || uVar1 != 0);
        bVar12 = CARRY4(uVar5,uVar3);
        uVar5 = uVar5 + uVar3;
        uVar3 = (uint)bVar12;
        break;
      }
      goto switchD_41f38fd2_caseD_2;
    }
switchD_41f3905a_caseD_2:
    if ((int)param_1 < 0) goto LAB_41f39088;
LAB_41f390c0:
    uVar4 = uVar9 + 1;
    if (uVar3 == (0 << (uVar4 & 0xff) | 1 << (uVar9 - 0x1f & 0xff) | 1U >> (0x20 - uVar4 & 0xff)) &&
        uVar5 == 1 << (uVar4 & 0xff)) {
      uVar3 = param_3 - 1;
      feraiseexcept(1);
      iVar2 = 1 << (uVar3 & 0xff);
      uVar5 = iVar2 - 1;
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar3 = ((0 << (uVar3 & 0xff) | 1 << (param_3 - 0x21 & 0xff) | 1U >> (0x20 - uVar3 & 0xff)) -
              1) + (uint)(iVar2 != 0);
      *puVar7 = 0x21;
      goto LAB_41f3901c;
    }
    if (uVar6 == 0 && uVar8 == 0) goto LAB_41f3901c;
  }
  else {
    uVar5 = uVar4 - 0x96;
    uVar3 = 0 << (uVar5 & 0xff) | uVar1 << (uVar4 - 0xb6 & 0xff) | uVar1 >> (0x20 - uVar5 & 0xff);
    uVar5 = uVar1 << (uVar5 & 0xff);
    uVar8 = 0;
LAB_41f38fce:
    switch(param_2) {
    case 0:
      uVar6 = 0;
switchD_41f3905a_caseD_0:
      if ((int)param_1 < 0) break;
      bVar12 = CARRY4(uVar5,uVar6 | uVar8);
      uVar5 = uVar5 + (uVar6 | uVar8);
      uVar3 = uVar3 + bVar12;
      goto LAB_41f390c0;
    case 1:
      uVar6 = 0;
switchD_41f3905a_caseD_1:
      if (-1 < (int)param_1) goto LAB_41f390c0;
      bVar12 = CARRY4(uVar5,uVar6 | uVar8);
      uVar5 = uVar5 + (uVar6 | uVar8);
      uVar3 = uVar3 + bVar12;
      break;
    default:
switchD_41f38fd2_caseD_2:
      uVar6 = 0;
      goto switchD_41f3905a_caseD_2;
    }
LAB_41f39088:
    if ((uVar11 == uVar9) &&
       ((0 << (uVar11 & 0xff) | 1 << (uVar4 - 0x9f & 0xff) | 1U >> (0x20 - uVar11 & 0xff)) != uVar3
        || 1 << (uVar11 & 0xff) != uVar5)) {
      uVar3 = param_3 - 1;
      feraiseexcept(1);
      iVar2 = 1 << (uVar3 & 0xff);
      uVar5 = -iVar2;
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar3 = -(0 << (uVar3 & 0xff) | 1 << (param_3 - 0x21 & 0xff) | 1U >> (0x20 - uVar3 & 0xff)) -
              (uint)(iVar2 != 0);
      *puVar7 = 0x21;
      goto LAB_41f3901c;
    }
    if (uVar6 == 0 && uVar8 == 0) goto LAB_41f390a4;
  }
  if ((int)param_1 < 0) {
LAB_41f390a4:
    return CONCAT44(-uVar3 - (uint)(uVar5 != 0),-uVar5);
  }
LAB_41f3901c:
  return CONCAT44(uVar3,uVar5);
}
