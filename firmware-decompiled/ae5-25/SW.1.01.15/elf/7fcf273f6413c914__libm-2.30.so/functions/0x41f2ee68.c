// 功能：实现 ufromfpx：处理相关业务逻辑；调用 CARRY4、feraiseexcept、coprocessor_movefromRt，操作全局量 LAB_41f2ef8e、LAB_41f2ef68，按多分支选择处理路径，读写参数对象字段。
// 名称：ufromfpx
// 地址：0x41f2ee68
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined8 ufromfpx(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_48;

  if (param_4 == 0) goto LAB_41f2ef8e;
  uVar1 = param_2 & 0x7fffffff;
  if (param_1 == 0 && uVar1 == 0) goto LAB_41f2ef68;
  uVar1 = uVar1 >> 0x14;
  uVar9 = param_4;
  if (0x3f < param_4) {
    uVar9 = 0x40;
  }
  iVar8 = uVar1 - 0x3ff;
  if ((int)param_2 < 0) {
    if (-1 < iVar8) goto LAB_41f2ef8e;
    uVar2 = param_2 & 0xfffff | 0x100000;
    iVar11 = -1;
LAB_41f2efc8:
    if (iVar8 < -1) {
      param_1 = 0;
      uVar1 = 0;
      local_48 = 1;
LAB_41f2eef4:
      switch(param_3) {
      case 0:
        uVar5 = 0;
        break;
      case 1:
        uVar5 = 0;
        goto switchD_41f2f062_caseD_1;
      default:
switchD_41f2eef8_caseD_2:
        goto switchD_41f2f062_caseD_2;
      }
switchD_41f2f062_caseD_0:
      if (-1 < (int)param_2) {
        bVar13 = CARRY4(param_1,uVar5 | local_48);
        param_1 = param_1 + (uVar5 | local_48);
        uVar1 = uVar1 + bVar13;
LAB_41f2ef14:
        if (iVar11 == 0x3f) {
          bVar13 = iVar8 == 0x3f;
          if (bVar13 && (param_1 == 0 && uVar1 == 0)) {
            iVar8 = 1;
          }
          if (!bVar13 || (param_1 != 0 || uVar1 != 0)) {
            iVar8 = 0;
          }
        }
        else {
          uVar2 = iVar11 + 1;
          if ((0 << (uVar2 & 0xff) | 1 << (iVar11 - 0x1fU & 0xff) | 1U >> (0x20 - uVar2 & 0xff)) ==
              uVar1 && 1 << (uVar2 & 0xff) == param_1) {
            iVar8 = 1;
          }
          else {
            iVar8 = 0;
          }
        }
        if (iVar8 == 0) goto LAB_41f2ef68;
        feraiseexcept(1);
        puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar4 = 0x21;
        goto joined_r0x41f2f10e;
      }
    }
    else {
      uVar5 = -iVar8 + 0x33;
      uVar1 = 1 << (uVar5 & 0xff);
      uVar6 = 0 << (uVar5 & 0xff) | 1 << (-iVar8 + 0x13U & 0xff) | 1U >> (0x20 - uVar5 & 0xff);
      uVar12 = uVar1 & param_1;
      uVar7 = uVar6 & uVar2;
      uVar10 = -iVar8 + 0x34;
      uVar5 = (uint)(uVar12 != 0 || uVar7 != 0);
      uVar3 = uVar1 - 1 & param_1;
      uVar6 = (uVar6 - 1) + (uint)(uVar1 != 0) & uVar2;
      local_48 = (uint)(uVar3 != 0 || uVar6 != 0);
      uVar1 = uVar2 >> (uVar10 & 0xff);
      param_1 = param_1 >> (uVar10 & 0xff) | uVar2 << (0x20 - uVar10 & 0xff) |
                uVar2 >> (-iVar8 + 0x14U & 0xff);
      switch(param_3) {
      case 0:
        goto switchD_41f2f062_caseD_0;
      case 1:
switchD_41f2f062_caseD_1:
        if (-1 < (int)param_2) goto LAB_41f2ef14;
        bVar13 = CARRY4(param_1,uVar5 | local_48);
        param_1 = param_1 + (uVar5 | local_48);
        uVar1 = uVar1 + bVar13;
        goto LAB_41f2ef88;
      case 3:
        bVar13 = CARRY4(param_1,uVar5);
        param_1 = param_1 + uVar5;
        uVar1 = uVar1 + bVar13;
        break;
      case 4:
        if (uVar7 == 0 && uVar12 == 0) goto switchD_41f2eef8_caseD_2;
        uVar2 = (uint)((uVar3 != 0 || (param_1 & 1) != 0) || uVar6 != 0);
        bVar13 = CARRY4(param_1,uVar2);
        param_1 = param_1 + uVar2;
        uVar1 = uVar1 + bVar13;
      }
switchD_41f2f062_caseD_2:
      if (-1 < (int)param_2) goto LAB_41f2ef14;
    }
LAB_41f2ef88:
    if (param_1 != 0 || uVar1 != 0) {
LAB_41f2ef8e:
      feraiseexcept(1);
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar4 = 0x21;
      return 0;
    }
  }
  else {
    iVar11 = uVar9 - 1;
    if (iVar8 <= iVar11) {
      uVar2 = param_2 & 0xfffff | 0x100000;
      if (iVar8 < 0x34) goto LAB_41f2efc8;
      uVar12 = uVar1 - 0x433;
      local_48 = 0;
      uVar5 = param_1 << (uVar1 - 0x453 & 0xff);
      uVar1 = param_1 >> (0x20 - uVar12 & 0xff);
      param_1 = param_1 << (uVar12 & 0xff);
      uVar1 = uVar2 << (uVar12 & 0xff) | uVar5 | uVar1;
      goto LAB_41f2eef4;
    }
    feraiseexcept(1);
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x21;
joined_r0x41f2f10e:
    if (param_4 < 0x40) {
      iVar8 = 1 << (uVar9 & 0xff);
      return CONCAT44(((0 << (uVar9 & 0xff) | 1 << (uVar9 - 0x20 & 0xff) |
                       1U >> (0x20 - uVar9 & 0xff)) - 1) + (uint)(iVar8 != 0),iVar8 + -1);
    }
    param_1 = 0xffffffff;
    uVar1 = 0xffffffff;
  }
LAB_41f2ef68:
  return CONCAT44(uVar1,param_1);
}
