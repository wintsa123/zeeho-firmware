// 功能：实现 fromfpxf32x：处理相关业务逻辑；调用 feraiseexcept、coprocessor_movefromRt、CARRY4，操作全局量 LAB_41f2eba0、LAB_41f2eb54，按多分支选择处理路径，读写参数对象字段。
// 名称：fromfpxf32x
// 地址：0x41f2eacc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined8 fromfpxf32x(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_4 == 0) {
    feraiseexcept(1);
    puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar7 = 0x21;
    return 0;
  }
  uVar2 = param_2 & 0x7fffffff;
  if (param_1 == 0 && uVar2 == 0) goto LAB_41f2eba0;
  uVar3 = uVar2 >> 0x14;
  uVar8 = uVar3 - 0x3ff;
  if (0x3f < param_4) {
    param_4 = 0x40;
  }
  if ((int)param_2 < 0) {
    uVar12 = param_4 - 1;
    if ((int)uVar12 < (int)uVar8) {
      feraiseexcept(1);
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar2 = -1 << (uVar12 & 0xff) | -1 << (param_4 - 0x21 & 0xff) |
              0xffffffffU >> (0x20 - uVar12 & 0xff);
      param_1 = -1 << (uVar12 & 0xff);
      *puVar7 = 0x21;
      goto LAB_41f2eba0;
    }
  }
  else {
    uVar12 = param_4 - 2;
    if ((int)uVar12 < (int)uVar8) {
      uVar2 = param_4 - 1;
      feraiseexcept(1);
      iVar1 = 1 << (uVar2 & 0xff);
      param_1 = iVar1 - 1;
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar2 = ((0 << (uVar2 & 0xff) | 1 << (param_4 - 0x21 & 0xff) | 1U >> (0x20 - uVar2 & 0xff)) -
              1) + (uint)(iVar1 != 0);
      *puVar7 = 0x21;
      goto LAB_41f2eba0;
    }
  }
  uVar2 = param_2 & 0xfffff | 0x100000;
  if ((int)uVar8 < 0x34) {
    if ((int)uVar8 < -1) {
      param_1 = 0;
      uVar2 = 0;
      uVar4 = 1;
      goto LAB_41f2eb54;
    }
    uVar6 = -uVar8 + 0x33;
    uVar4 = 1 << (uVar6 & 0xff);
    uVar9 = param_1 & uVar4;
    uVar6 = 0 << (uVar6 & 0xff) | 1 << (-uVar8 + 0x13 & 0xff) | 1U >> (0x20 - uVar6 & 0xff);
    uVar11 = uVar2 & uVar6;
    uVar13 = -uVar8 + 0x34;
    uVar5 = (uint)(uVar9 != 0 || uVar11 != 0);
    uVar10 = uVar4 - 1 & param_1;
    uVar6 = (uVar6 - 1) + (uint)(uVar4 != 0) & uVar2;
    param_1 = param_1 >> (uVar13 & 0xff) | uVar2 << (0x20 - uVar13 & 0xff) |
              uVar2 >> (-uVar8 + 0x14 & 0xff);
    uVar2 = uVar2 >> (uVar13 & 0xff);
    uVar4 = (uint)(uVar10 != 0 || uVar6 != 0);
    switch(param_3) {
    case 0:
      goto switchD_41f2ec78_caseD_0;
    case 1:
      goto switchD_41f2ec78_caseD_1;
    case 3:
      bVar14 = CARRY4(param_1,uVar5);
      param_1 = param_1 + uVar5;
      uVar2 = uVar2 + bVar14;
      break;
    case 4:
      if (uVar9 != 0 || uVar11 != 0) {
        uVar5 = 1;
        uVar6 = (uint)((uVar10 != 0 || (param_1 & 1) != 0) || uVar6 != 0);
        bVar14 = CARRY4(param_1,uVar6);
        param_1 = param_1 + uVar6;
        uVar2 = uVar2 + bVar14;
        break;
      }
      goto switchD_41f2eb58_caseD_2;
    }
switchD_41f2ec78_caseD_2:
    if ((int)param_2 < 0) goto LAB_41f2eb72;
LAB_41f2ecc6:
    uVar3 = uVar12 + 1;
    if ((0 << (uVar3 & 0xff) | 1 << (uVar12 - 0x1f & 0xff) | 1U >> (0x20 - uVar3 & 0xff)) == uVar2
        && 1 << (uVar3 & 0xff) == param_1) {
      uVar2 = param_4 - 1;
      feraiseexcept(1);
      iVar1 = 1 << (uVar2 & 0xff);
      param_1 = iVar1 - 1;
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar2 = ((0 << (uVar2 & 0xff) | 1 << (param_4 - 0x21 & 0xff) | 1U >> (0x20 - uVar2 & 0xff)) -
              1) + (uint)(iVar1 != 0);
      *puVar7 = 0x21;
      goto LAB_41f2eba0;
    }
    if (uVar4 == 0 && uVar5 == 0) goto LAB_41f2eba0;
LAB_41f2eb7e:
    if (-1 < (int)param_2) goto LAB_41f2eba0;
  }
  else {
    uVar4 = uVar3 - 0x433;
    uVar2 = uVar2 << (uVar4 & 0xff) | param_1 << (uVar3 - 0x453 & 0xff) |
            param_1 >> (0x20 - uVar4 & 0xff);
    param_1 = param_1 << (uVar4 & 0xff);
    uVar4 = 0;
LAB_41f2eb54:
    switch(param_3) {
    case 0:
      uVar5 = 0;
switchD_41f2ec78_caseD_0:
      if ((int)param_2 < 0) break;
      bVar14 = CARRY4(param_1,uVar5 | uVar4);
      param_1 = param_1 + (uVar5 | uVar4);
      uVar2 = uVar2 + bVar14;
      goto LAB_41f2ecc6;
    case 1:
      uVar5 = 0;
switchD_41f2ec78_caseD_1:
      if (-1 < (int)param_2) goto LAB_41f2ecc6;
      bVar14 = CARRY4(param_1,uVar5 | uVar4);
      param_1 = param_1 + (uVar5 | uVar4);
      uVar2 = uVar2 + bVar14;
      break;
    default:
switchD_41f2eb58_caseD_2:
      uVar5 = 0;
      goto switchD_41f2ec78_caseD_2;
    }
LAB_41f2eb72:
    if ((uVar8 == uVar12) &&
       ((0 << (uVar8 & 0xff) | 1 << (uVar3 - 0x41f & 0xff) | 1U >> (0x20 - uVar8 & 0xff)) != uVar2
        || 1 << (uVar8 & 0xff) != param_1)) {
      uVar2 = param_4 - 1;
      feraiseexcept(1);
      iVar1 = 1 << (uVar2 & 0xff);
      param_1 = -iVar1;
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar2 = -(0 << (uVar2 & 0xff) | 1 << (param_4 - 0x21 & 0xff) | 1U >> (0x20 - uVar2 & 0xff)) -
              (uint)(iVar1 != 0);
      *puVar7 = 0x21;
      goto LAB_41f2eba0;
    }
    if (uVar4 != 0 || uVar5 != 0) goto LAB_41f2eb7e;
  }
  bVar14 = param_1 != 0;
  param_1 = -param_1;
  uVar2 = -uVar2 - (uint)bVar14;
LAB_41f2eba0:
  return CONCAT44(uVar2,param_1);
}
