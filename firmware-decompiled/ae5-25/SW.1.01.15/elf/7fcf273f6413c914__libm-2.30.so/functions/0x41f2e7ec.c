// 功能：实现 ufromfpl：处理相关业务逻辑；调用 feraiseexcept、coprocessor_movefromRt、CARRY4，操作全局量 LAB_41f2e942、LAB_41f2e904，按多分支选择处理路径，读写参数对象字段。
// 名称：ufromfpl
// 地址：0x41f2e7ec
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined8 ufromfpl(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_4 == 0) goto LAB_41f2e942;
  uVar2 = param_2 & 0x7fffffff;
  if (param_1 == 0 && uVar2 == 0) goto LAB_41f2e904;
  uVar2 = uVar2 >> 0x14;
  uVar8 = param_4;
  if (0x3f < param_4) {
    uVar8 = 0x40;
  }
  uVar7 = uVar2 - 0x3ff;
  if ((int)param_2 < 0) {
    if (-1 < (int)uVar7) goto LAB_41f2e942;
    uVar9 = param_2 & 0xfffff | 0x100000;
    iVar10 = -1;
LAB_41f2e982:
    if ((int)uVar7 < -1) {
      param_1 = 0;
      uVar2 = 0;
      bVar13 = true;
LAB_41f2e87e:
      switch(param_3) {
      case 0:
        uVar12 = 0;
switchD_41f2ea20_caseD_0:
        if ((int)param_2 < 0) {
LAB_41f2e93c:
          if (param_1 != 0 || uVar2 != 0) {
LAB_41f2e942:
            feraiseexcept(1);
            puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *puVar4 = 0x21;
            return 0;
          }
          goto LAB_41f2e904;
        }
        if (uVar12 != 0 || bVar13) {
          bVar13 = 0xfffffffe < param_1;
          param_1 = param_1 + 1;
          uVar2 = uVar2 + bVar13;
        }
        break;
      case 1:
        uVar12 = 0;
switchD_41f2ea20_caseD_1:
        if ((int)param_2 < 0) {
          if (uVar12 != 0 || bVar13) {
            bVar13 = 0xfffffffe < param_1;
            param_1 = param_1 + 1;
            uVar2 = uVar2 + bVar13;
          }
          goto LAB_41f2e93c;
        }
        break;
      default:
        goto switchD_41f2e882_caseD_2;
      }
    }
    else {
      uVar2 = -uVar7 + 0x33;
      uVar5 = 1 << (uVar2 & 0xff);
      uVar11 = uVar5 & param_1;
      uVar6 = 0 << (uVar2 & 0xff) | 1 << (-uVar7 + 0x13 & 0xff) | 1U >> (0x20 - uVar2 & 0xff);
      uVar2 = -uVar7 + 0x34;
      uVar3 = uVar6 & uVar9;
      uVar12 = (uint)(uVar11 != 0 || uVar3 != 0);
      uVar1 = uVar5 - 1 & param_1;
      uVar5 = (uVar6 - 1) + (uint)(uVar5 != 0) & uVar9;
      param_1 = param_1 >> (uVar2 & 0xff) | uVar9 << (0x20 - uVar2 & 0xff) |
                uVar9 >> (-uVar7 + 0x14 & 0xff);
      uVar2 = uVar9 >> (uVar2 & 0xff);
      bVar13 = uVar1 != 0 || uVar5 != 0;
      switch(param_3) {
      case 0:
        goto switchD_41f2ea20_caseD_0;
      case 1:
        goto switchD_41f2ea20_caseD_1;
      case 3:
        bVar13 = CARRY4(param_1,uVar12);
        param_1 = param_1 + uVar12;
        uVar2 = uVar2 + bVar13;
        break;
      case 4:
        if ((uVar3 != 0 || uVar11 != 0) && (uVar5 != 0 || (uVar1 != 0 || (param_1 & 1) != 0))) {
          bVar13 = 0xfffffffe < param_1;
          param_1 = param_1 + 1;
          uVar2 = uVar2 + bVar13;
        }
      }
switchD_41f2e882_caseD_2:
      if ((int)param_2 < 0) goto LAB_41f2e93c;
    }
    if (iVar10 == 0x3f) {
      bVar13 = uVar7 == 0x3f;
      if (bVar13 && (param_1 == 0 && uVar2 == 0)) {
        uVar7 = 1;
      }
      if (!bVar13 || (param_1 != 0 || uVar2 != 0)) {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = iVar10 + 1;
      uVar7 = (uint)((0 << (uVar7 & 0xff) | 1 << (iVar10 - 0x1fU & 0xff) |
                     1U >> (0x20 - uVar7 & 0xff)) == uVar2 && 1 << (uVar7 & 0xff) == param_1);
    }
    if (uVar7 == 0) goto LAB_41f2e904;
    feraiseexcept(1);
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x21;
  }
  else {
    iVar10 = uVar8 - 1;
    if ((int)uVar7 <= iVar10) {
      uVar9 = param_2 & 0xfffff | 0x100000;
      if ((int)uVar7 < 0x34) goto LAB_41f2e982;
      uVar11 = uVar2 - 0x433;
      bVar13 = false;
      uVar2 = uVar9 << (uVar11 & 0xff) | param_1 << (uVar2 - 0x453 & 0xff) |
              param_1 >> (0x20 - uVar11 & 0xff);
      param_1 = param_1 << (uVar11 & 0xff);
      goto LAB_41f2e87e;
    }
    feraiseexcept(1);
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x21;
  }
  if (param_4 < 0x40) {
    iVar10 = 1 << (uVar8 & 0xff);
    param_1 = iVar10 - 1;
    uVar2 = ((0 << (uVar8 & 0xff) | 1 << (uVar8 - 0x20 & 0xff) | 1U >> (0x20 - uVar8 & 0xff)) - 1) +
            (uint)(iVar10 != 0);
  }
  else {
    param_1 = 0xffffffff;
    uVar2 = 0xffffffff;
  }
LAB_41f2e904:
  return CONCAT44(uVar2,param_1);
}
