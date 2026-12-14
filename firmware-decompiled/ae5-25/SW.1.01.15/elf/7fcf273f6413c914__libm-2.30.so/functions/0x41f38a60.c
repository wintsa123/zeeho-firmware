// 功能：实现 fromfpf：处理相关业务逻辑；调用 feraiseexcept、coprocessor_movefromRt、CARRY4，操作全局量 LAB_41f38b1a、LAB_41f38ace，按多分支选择处理路径，返回处理结果。
// 名称：fromfpf
// 地址：0x41f38a60
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined8 fromfpf(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_3 == 0) {
    feraiseexcept(1);
    puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar5 = 0x21;
    return 0;
  }
  if ((param_1 & 0x7fffffff) == 0) {
    return 0;
  }
  uVar1 = (param_1 & 0x7fffffff) >> 0x17;
  uVar8 = uVar1 - 0x7f;
  if (0x3f < param_3) {
    param_3 = 0x40;
  }
  if ((int)param_1 < 0) {
    uVar7 = param_3 - 1;
    if ((int)uVar7 < (int)uVar8) {
      feraiseexcept(1);
      uVar6 = -1 << (uVar7 & 0xff) | -1 << (param_3 - 0x21 & 0xff) |
              0xffffffffU >> (0x20 - uVar7 & 0xff);
      uVar2 = -1 << (uVar7 & 0xff);
      puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar5 = 0x21;
      goto LAB_41f38b1a;
    }
  }
  else {
    uVar7 = param_3 - 2;
    if ((int)uVar7 < (int)uVar8) {
      feraiseexcept(1);
      uVar1 = param_3 - 1;
      iVar3 = 1 << (uVar1 & 0xff);
      puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar2 = iVar3 - 1;
      uVar6 = ((0 << (uVar1 & 0xff) | 1 << (param_3 - 0x21 & 0xff) | 1U >> (0x20 - uVar1 & 0xff)) -
              1) + (uint)(iVar3 != 0);
      *puVar5 = 0x21;
      goto LAB_41f38b1a;
    }
  }
  uVar4 = param_1 & 0x7fffff | 0x800000;
  if ((int)uVar8 < 0x17) {
    if ((int)uVar8 < -1) {
      uVar2 = 0;
      uVar6 = 0;
      bVar11 = true;
      goto LAB_41f38ace;
    }
    uVar6 = 1 << (0x16 - uVar8 & 0xff);
    uVar10 = uVar4 & uVar6;
    uVar2 = uVar4 >> (0x17 - uVar8 & 0xff);
    uVar9 = (uint)(uVar10 != 0);
    uVar4 = uVar6 - 1 & uVar4;
    bVar11 = uVar4 != 0;
    uVar6 = 0;
    switch(param_2) {
    case 0:
      goto switchD_41f38c1c_caseD_0;
    case 1:
      goto switchD_41f38c1c_caseD_1;
    case 3:
      bVar11 = CARRY4(uVar2,uVar9);
      uVar2 = uVar2 + uVar9;
      uVar6 = (uint)bVar11;
      break;
    case 4:
      if ((uVar10 != 0) && ((uVar2 & 1) != 0 || uVar4 != 0)) {
        bVar11 = 0xfffffffe < uVar2;
        uVar2 = uVar2 + 1;
        uVar6 = (uint)bVar11;
      }
    }
switchD_41f38ad2_caseD_2:
    if (-1 < (int)param_1) {
LAB_41f38b3a:
      uVar1 = uVar7 + 1;
      if (uVar6 == (0 << (uVar1 & 0xff) | 1 << (uVar7 - 0x1f & 0xff) | 1U >> (0x20 - uVar1 & 0xff))
          && uVar2 == 1 << (uVar1 & 0xff)) {
        uVar1 = param_3 - 1;
        feraiseexcept(1);
        iVar3 = 1 << (uVar1 & 0xff);
        uVar2 = iVar3 - 1;
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        uVar6 = ((0 << (uVar1 & 0xff) | 1 << (param_3 - 0x21 & 0xff) | 1U >> (0x20 - uVar1 & 0xff))
                - 1) + (uint)(iVar3 != 0);
        *puVar5 = 0x21;
      }
      goto LAB_41f38b1a;
    }
  }
  else {
    uVar6 = uVar1 - 0x96;
    uVar2 = uVar4 << (uVar6 & 0xff);
    uVar6 = 0 << (uVar6 & 0xff) | uVar4 << (uVar1 - 0xb6 & 0xff) | uVar4 >> (0x20 - uVar6 & 0xff);
    bVar11 = false;
LAB_41f38ace:
    switch(param_2) {
    case 0:
      uVar9 = 0;
switchD_41f38c1c_caseD_0:
      if ((int)param_1 < 0) break;
      if (uVar9 != 0 || bVar11) {
        bVar11 = 0xfffffffe < uVar2;
        uVar2 = uVar2 + 1;
        uVar6 = uVar6 + bVar11;
      }
      goto LAB_41f38b3a;
    case 1:
      uVar9 = 0;
switchD_41f38c1c_caseD_1:
      if (-1 < (int)param_1) goto LAB_41f38b3a;
      if (uVar9 != 0 || bVar11) {
        bVar11 = 0xfffffffe < uVar2;
        uVar2 = uVar2 + 1;
        uVar6 = uVar6 + bVar11;
      }
      break;
    default:
      goto switchD_41f38ad2_caseD_2;
    }
  }
  if ((uVar8 != uVar7) ||
     (uVar6 == (0 << (uVar8 & 0xff) | 1 << (uVar1 - 0x9f & 0xff) | 1U >> (0x20 - uVar8 & 0xff)) &&
      uVar2 == 1 << (uVar8 & 0xff))) {
    return CONCAT44(-uVar6 - (uint)(uVar2 != 0),-uVar2);
  }
  uVar1 = param_3 - 1;
  feraiseexcept(1);
  iVar3 = 1 << (uVar1 & 0xff);
  uVar2 = -iVar3;
  puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar6 = -(0 << (uVar1 & 0xff) | 1 << (param_3 - 0x21 & 0xff) | 1U >> (0x20 - uVar1 & 0xff)) -
          (uint)(iVar3 != 0);
  *puVar5 = 0x21;
LAB_41f38b1a:
  return CONCAT44(uVar6,uVar2);
}
