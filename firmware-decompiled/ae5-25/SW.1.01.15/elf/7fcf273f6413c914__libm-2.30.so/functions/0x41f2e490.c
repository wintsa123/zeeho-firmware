// 功能：实现 fromfpf64：处理相关业务逻辑；调用 feraiseexcept、coprocessor_movefromRt、CARRY4，操作全局量 LAB_41f2e5b8、LAB_41f2e520，按多分支选择处理路径，读写参数对象字段。
// 名称：fromfpf64
// 地址：0x41f2e490
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined8 fromfpf64(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_38;

  if (param_4 == 0) {
    feraiseexcept(1);
    puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar5 = 0x21;
    return 0;
  }
  uVar3 = param_2 & 0x7fffffff;
  if (param_1 == 0 && uVar3 == 0) goto LAB_41f2e5b8;
  uVar1 = uVar3 >> 0x14;
  if (0x3f < param_4) {
    param_4 = 0x40;
  }
  uVar12 = uVar1 - 0x3ff;
  if ((int)param_2 < 0) {
    uVar8 = param_4 - 1;
    if ((int)uVar8 < (int)uVar12) {
      feraiseexcept(1);
      puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar3 = -1 << (uVar8 & 0xff) | -1 << (param_4 - 0x21 & 0xff) |
              0xffffffffU >> (0x20 - uVar8 & 0xff);
      param_1 = -1 << (uVar8 & 0xff);
      *puVar5 = 0x21;
      goto LAB_41f2e5b8;
    }
  }
  else {
    uVar8 = param_4 - 2;
    if ((int)uVar8 < (int)uVar12) {
      uVar3 = param_4 - 1;
      feraiseexcept(1);
      iVar2 = 1 << (uVar3 & 0xff);
      param_1 = iVar2 - 1;
      puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar3 = ((0 << (uVar3 & 0xff) | 1 << (param_4 - 0x21 & 0xff) | 1U >> (0x20 - uVar3 & 0xff)) -
              1) + (uint)(iVar2 != 0);
      *puVar5 = 0x21;
      goto LAB_41f2e5b8;
    }
  }
  uVar3 = param_2 & 0xfffff | 0x100000;
  if ((int)uVar12 < 0x34) {
    if ((int)uVar12 < -1) {
      param_1 = 0;
      uVar3 = 0;
      bVar13 = true;
      goto LAB_41f2e520;
    }
    uVar4 = -uVar12 + 0x33;
    uVar6 = 1 << (uVar4 & 0xff);
    uVar7 = 0 << (uVar4 & 0xff) | 1 << (-uVar12 + 0x13 & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
    uVar9 = param_1 & uVar6;
    uVar11 = uVar3 & uVar7;
    uVar4 = -uVar12 + 0x34;
    local_38 = (uint)(uVar9 != 0 || uVar11 != 0);
    uVar10 = uVar6 - 1 & param_1;
    uVar6 = (uVar7 - 1) + (uint)(uVar6 != 0) & uVar3;
    param_1 = param_1 >> (uVar4 & 0xff) | uVar3 << (0x20 - uVar4 & 0xff) |
              uVar3 >> (-uVar12 + 0x14 & 0xff);
    uVar3 = uVar3 >> (uVar4 & 0xff);
    bVar13 = uVar10 != 0 || uVar6 != 0;
    switch(param_3) {
    case 0:
      goto switchD_41f2e728_caseD_0;
    case 1:
      goto switchD_41f2e728_caseD_1;
    case 3:
      bVar13 = CARRY4(param_1,local_38);
      param_1 = param_1 + local_38;
      uVar3 = uVar3 + bVar13;
      break;
    case 4:
      if ((uVar11 != 0 || uVar9 != 0) && (uVar6 != 0 || ((param_1 & 1) != 0 || uVar10 != 0))) {
        bVar13 = 0xfffffffe < param_1;
        param_1 = param_1 + 1;
        uVar3 = uVar3 + bVar13;
      }
    }
switchD_41f2e526_caseD_2:
    if (-1 < (int)param_2) {
LAB_41f2e622:
      uVar1 = uVar8 + 1;
      if ((0 << (uVar1 & 0xff) | 1 << (uVar8 - 0x1f & 0xff) | 1U >> (0x20 - uVar1 & 0xff)) == uVar3
          && 1 << (uVar1 & 0xff) == param_1) {
        uVar3 = param_4 - 1;
        feraiseexcept(1);
        iVar2 = 1 << (uVar3 & 0xff);
        param_1 = iVar2 - 1;
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        uVar3 = ((0 << (uVar3 & 0xff) | 1 << (param_4 - 0x21 & 0xff) | 1U >> (0x20 - uVar3 & 0xff))
                - 1) + (uint)(iVar2 != 0);
        *puVar5 = 0x21;
      }
      goto LAB_41f2e5b8;
    }
  }
  else {
    uVar4 = uVar1 - 0x433;
    uVar3 = uVar3 << (uVar4 & 0xff) | param_1 << (uVar1 - 0x453 & 0xff) |
            param_1 >> (0x20 - uVar4 & 0xff);
    param_1 = param_1 << (uVar4 & 0xff);
    bVar13 = false;
LAB_41f2e520:
    switch(param_3) {
    case 0:
      local_38 = 0;
switchD_41f2e728_caseD_0:
      if ((int)param_2 < 0) break;
      if (bVar13 || local_38 != 0) {
        bVar13 = 0xfffffffe < param_1;
        param_1 = param_1 + 1;
        uVar3 = uVar3 + bVar13;
      }
      goto LAB_41f2e622;
    case 1:
      local_38 = 0;
switchD_41f2e728_caseD_1:
      if (-1 < (int)param_2) goto LAB_41f2e622;
      if (bVar13 || local_38 != 0) {
        bVar13 = 0xfffffffe < param_1;
        param_1 = param_1 + 1;
        uVar3 = uVar3 + bVar13;
      }
      break;
    default:
      goto switchD_41f2e526_caseD_2;
    }
  }
  if ((uVar12 != uVar8) ||
     (uVar3 == (0 << (uVar12 & 0xff) | 1 << (uVar1 - 0x41f & 0xff) | 1U >> (0x20 - uVar12 & 0xff))
      && param_1 == 1 << (uVar12 & 0xff))) {
    return CONCAT44(-uVar3 - (uint)(param_1 != 0),-param_1);
  }
  uVar3 = param_4 - 1;
  feraiseexcept(1);
  iVar2 = 1 << (uVar3 & 0xff);
  param_1 = -iVar2;
  puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = -(0 << (uVar3 & 0xff) | 1 << (param_4 - 0x21 & 0xff) | 1U >> (0x20 - uVar3 & 0xff)) -
          (uint)(iVar2 != 0);
  *puVar5 = 0x21;
LAB_41f2e5b8:
  return CONCAT44(uVar3,param_1);
}
