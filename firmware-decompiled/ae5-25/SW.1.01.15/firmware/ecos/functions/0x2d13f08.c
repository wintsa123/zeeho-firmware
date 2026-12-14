// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d1430c、LAB_ram_02d14324，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d13f08
// 地址：0x2d13f08
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d13f08(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;

  uVar9 = param_2 >> 0x1f;
  uVar7 = param_2 >> 0x14 & 0x7ff;
  uVar2 = param_2 & 0xfffff;
  if (uVar7 == 0) {
    if (uVar2 == 0 && param_1 == 0) {
      uVar5 = 4;
      uVar2 = 0;
      param_1 = 0;
      uVar16 = 1;
    }
    else {
      iVar12 = 0;
      for (uVar7 = uVar2; (uVar7 & 0x80000000) == 0; uVar7 = uVar7 << 1 | 1) {
        iVar12 = iVar12 + 1;
      }
      if (uVar2 == 0) {
        iVar6 = 0;
        for (uVar7 = param_1; (uVar7 & 0x80000000) == 0; uVar7 = uVar7 << 1 | 1) {
          iVar6 = iVar6 + 1;
        }
        iVar12 = iVar6 + 0x20;
        if (iVar12 < 0x28) goto LAB_ram_02d1430c;
        uVar2 = param_1 << (iVar6 - 8U & 0x1f);
        param_1 = 0;
      }
      else {
LAB_ram_02d1430c:
        uVar2 = uVar2 << (iVar12 - 8U & 0x1f) | param_1 >> (0x28U - iVar12 & 0x1f);
        param_1 = param_1 << (iVar12 - 8U & 0x1f);
      }
      uVar7 = -iVar12 - 0x3f3;
      uVar5 = 0;
      uVar16 = 0;
    }
  }
  else if (uVar7 == 0x7ff) {
    uVar5 = 8;
    if (uVar2 != 0 || param_1 != 0) {
      uVar5 = 0xc;
    }
    uVar16 = 2;
    if (uVar2 == 0 && param_1 == 0) {
      uVar2 = 0;
      param_1 = 0;
    }
    else {
      uVar16 = 3;
    }
  }
  else {
    uVar2 = (uVar2 | 0x100000) << 3 | param_1 >> 0x1d;
    param_1 = param_1 << 3;
    uVar7 = uVar7 - 0x3ff;
    uVar5 = 0;
    uVar16 = 0;
  }
  uVar3 = param_4 >> 0x14 & 0x7ff;
  uVar1 = param_4 & 0xfffff;
  if (uVar3 == 0) {
    if (uVar1 == 0 && param_3 == 0) {
      uVar1 = 0;
      param_3 = 0;
      uVar4 = 1;
    }
    else {
      iVar12 = 0;
      for (uVar3 = uVar1; (uVar3 & 0x80000000) == 0; uVar3 = uVar3 << 1 | 1) {
        iVar12 = iVar12 + 1;
      }
      if (uVar1 == 0) {
        iVar6 = 0;
        for (uVar3 = param_3; (uVar3 & 0x80000000) == 0; uVar3 = uVar3 << 1 | 1) {
          iVar6 = iVar6 + 1;
        }
        iVar12 = iVar6 + 0x20;
        if (iVar12 < 0x28) goto LAB_ram_02d14324;
        uVar1 = param_3 << (iVar6 - 8U & 0x1f);
        param_3 = 0;
      }
      else {
LAB_ram_02d14324:
        uVar1 = param_3 >> (0x28U - iVar12 & 0x1f) | uVar1 << (iVar12 - 8U & 0x1f);
        param_3 = param_3 << (iVar12 - 8U & 0x1f);
      }
      uVar3 = -iVar12 - 0x3f3;
      uVar4 = 0;
    }
  }
  else if (uVar3 == 0x7ff) {
    uVar4 = 3;
    if (uVar1 == 0 && param_3 == 0) {
      uVar4 = 2;
      uVar1 = 0;
      param_3 = 0;
    }
  }
  else {
    uVar1 = param_3 >> 0x1d | (uVar1 | 0x100000) << 3;
    param_3 = param_3 << 3;
    uVar3 = uVar3 - 0x3ff;
    uVar4 = 0;
  }
  uVar10 = (param_4 ^ param_2) >> 0x1f;
  iVar12 = uVar3 + uVar7 + 1;
  switch(uVar4 | uVar5) {
  case 1:
  case 2:
    uVar2 = uVar1;
    param_1 = param_3;
    uVar9 = uVar10;
    uVar16 = uVar4;
    break;
  case 3:
  case 7:
  case 0xb:
    uVar2 = uVar1;
    param_1 = param_3;
    uVar9 = param_4 >> 0x1f;
    uVar16 = uVar4;
    break;
  case 4:
  case 5:
  case 8:
  case 10:
    uVar9 = uVar10;
    break;
  case 6:
  case 9:
    uVar9 = 0;
    uVar7 = 0xfffff;
    param_1 = 0xffffffff;
    goto LAB_ram_02d142cc;
  case 0xc:
  case 0xd:
  case 0xe:
    break;
  case 0xf:
    if ((uVar2 & 0x80000) == 0) {
      uVar7 = uVar2 & 0xfffff | 0x80000;
    }
    else if ((uVar1 & 0x80000) == 0) {
      uVar7 = uVar1 & 0xfffff | 0x80000;
      uVar9 = param_4 >> 0x1f;
      param_1 = param_3;
    }
    else {
      uVar7 = uVar2 & 0xfffff | 0x80000;
    }
    goto LAB_ram_02d142cc;
  default:
    uVar16 = param_1 >> 0x10;
    uVar9 = param_3 & 0xffff;
    param_1 = param_1 & 0xffff;
    param_3 = param_3 >> 0x10;
    uVar5 = uVar9 * uVar16 + param_3 * param_1 + (uVar9 * param_1 >> 0x10);
    iVar6 = param_3 * uVar16;
    if (uVar5 < uVar9 * uVar16) {
      iVar6 = iVar6 + 0x10000;
    }
    uVar4 = uVar1 & 0xffff;
    uVar1 = uVar1 >> 0x10;
    uVar14 = uVar4 * uVar16 + uVar1 * param_1 + (uVar4 * param_1 >> 0x10);
    iVar18 = uVar1 * uVar16;
    if (uVar14 < uVar4 * uVar16) {
      iVar18 = iVar18 + 0x10000;
    }
    uVar16 = uVar2 >> 0x10;
    uVar2 = uVar2 & 0xffff;
    uVar17 = uVar9 * uVar16 + param_3 * uVar2 + (uVar9 * uVar2 >> 0x10);
    uVar8 = uVar14 * 0x10000 + (uVar4 * param_1 & 0xffff);
    uVar14 = iVar18 + (uVar14 >> 0x10);
    iVar18 = param_3 * uVar16;
    if (uVar17 < uVar9 * uVar16) {
      iVar18 = iVar18 + 0x10000;
    }
    uVar15 = uVar4 * uVar16 + uVar1 * uVar2 + (uVar4 * uVar2 >> 0x10);
    uVar13 = iVar18 + (uVar17 >> 0x10);
    iVar18 = uVar16 * uVar1;
    uVar1 = uVar17 * 0x10000 + (uVar9 * uVar2 & 0xffff);
    if (uVar15 < uVar4 * uVar16) {
      iVar18 = iVar18 + 0x10000;
    }
    uVar17 = (uVar5 >> 0x10) + uVar8 + iVar6;
    uVar8 = (uint)(uVar17 < uVar8);
    uVar16 = (uVar4 * uVar2 & 0xffff) + uVar15 * 0x10000 + uVar14;
    uVar17 = uVar17 + uVar1;
    uVar2 = uVar16 + uVar8;
    uVar1 = (uint)(uVar17 < uVar1);
    uVar11 = uVar13 + uVar2;
    uVar4 = uVar11 + uVar1;
    uVar16 = (uint)(uVar4 < uVar1 || uVar11 < uVar13) +
             (uint)(uVar2 < uVar8 || uVar16 < uVar14) + (uVar15 >> 0x10) + iVar18;
    uVar5 = (uint)((uVar17 & 0x7fffff) != 0 || uVar5 * 0x10000 + (uVar9 * param_1 & 0xffff) != 0);
    uVar2 = uVar4 >> 0x17 | uVar16 * 0x200;
    param_1 = uVar5 | uVar17 >> 0x17 | uVar4 * 0x200;
    iVar6 = uVar3 + uVar7;
    uVar9 = uVar10;
    if (((uVar16 & 0x7fffff) >> 0xf & 1) != 0) {
      param_1 = uVar5 | uVar17 >> 0x17 & 1 | param_1 >> 1 | (uVar4 >> 0x17) << 0x1f;
      uVar2 = uVar2 >> 1;
      iVar6 = iVar12;
    }
    goto LAB_ram_02d14108;
  }
  if (uVar16 == 2) {
    uVar16 = 0x7ff;
    uVar7 = 0;
    param_1 = 0;
    goto LAB_ram_02d1414c;
  }
  if (uVar16 == 3) {
    uVar7 = uVar2 & 0xfffff | 0x80000;
LAB_ram_02d142cc:
    uVar16 = 0x7ff;
    goto LAB_ram_02d1414c;
  }
  if (uVar16 == 1) {
    uVar16 = 0;
    uVar7 = 0;
    param_1 = 0;
    goto LAB_ram_02d1414c;
  }
  iVar6 = iVar12;
LAB_ram_02d14108:
  uVar16 = iVar6 + 0x3ff;
  if (0 < (int)uVar16) {
    uVar7 = param_1;
    if (((param_1 & 7) != 0) && ((param_1 & 0xf) != 4)) {
      uVar7 = param_1 + 4;
      uVar2 = uVar2 + (uVar7 < param_1);
    }
    if ((uVar2 >> 0x18 & 1) != 0) {
      uVar2 = uVar2 & 0xfeffffff;
      uVar16 = iVar6 + 0x400;
    }
    if ((int)uVar16 < 0x7ff) {
      param_1 = uVar2 << 0x1d | uVar7 >> 3;
      uVar16 = uVar16 & 0x7ff;
      uVar7 = (uVar2 & 0x7fffff) >> 3;
    }
    else {
      uVar16 = 0x7ff;
      uVar7 = 0;
      param_1 = 0;
    }
    goto LAB_ram_02d1414c;
  }
  uVar7 = -iVar6 - 0x3fe;
  if (0x38 < (int)uVar7) {
    uVar16 = 0;
    uVar7 = 0;
    param_1 = 0;
    goto LAB_ram_02d1414c;
  }
  if ((int)uVar7 < 0x20) {
    uVar16 = param_1 >> (uVar7 & 0x1f) | uVar2 << (iVar6 + 0x41eU & 0x1f);
    uVar1 = (uint)(param_1 << (iVar6 + 0x41eU & 0x1f) != 0);
    uVar5 = uVar16 | uVar1;
    uVar2 = uVar2 >> (uVar7 & 0x1f);
    if (((uVar16 & 7) != 0 || uVar1 != 0) && ((uVar16 & 0xf | uVar1) != 4)) {
LAB_ram_02d143d6:
      uVar2 = uVar2 + (uVar5 + 4 < uVar5);
      uVar5 = uVar5 + 4;
    }
    if ((uVar2 >> 0x17 & 1) != 0) {
      uVar16 = 1;
      uVar7 = 0;
      param_1 = 0;
      goto LAB_ram_02d1414c;
    }
LAB_ram_02d14428:
    uVar7 = (uVar2 & 0x7fffff) >> 3;
    uVar2 = uVar2 << 0x1d;
  }
  else {
    uVar16 = uVar2 >> (-iVar6 - 0x41eU & 0x1f);
    if (uVar7 == 0x20) {
      iVar12 = 0;
    }
    else {
      iVar12 = uVar2 << (iVar6 + 0x43eU & 0x1f);
    }
    uVar1 = (uint)(iVar12 != 0 || param_1 != 0);
    uVar5 = uVar1 | uVar16;
    uVar7 = 0;
    uVar2 = 0;
    if (uVar1 != 0 || (uVar16 & 7) != 0) {
      uVar2 = 0;
      if ((uVar1 | uVar16 & 0xf) != 4) goto LAB_ram_02d143d6;
      goto LAB_ram_02d14428;
    }
  }
  param_1 = uVar5 >> 3 | uVar2;
  uVar16 = 0;
LAB_ram_02d1414c:
  return CONCAT44(uVar7 | uVar16 << 0x14 | uVar9 << 0x1f,param_1);
}
