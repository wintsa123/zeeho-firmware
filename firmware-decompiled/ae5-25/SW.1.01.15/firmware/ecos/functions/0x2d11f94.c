// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d11fe8、LAB_ram_02d1211c，按多分支选择处理路径，包含循环遍历，使用常量 0x7fffff、0x80000000、0x800000。
// 名称：FUN_ram_02d11f94
// 地址：0x2d11f94
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d11f94(uint param_1,uint param_2)

{
  int iVar1;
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

  uVar7 = param_1 >> 0x17 & 0xff;
  uVar4 = param_1 & 0x7fffff;
  if (uVar7 == 0) {
    if (uVar4 == 0) {
      uVar3 = 4;
      uVar10 = 1;
    }
    else {
      iVar6 = 0;
      for (uVar7 = uVar4; (uVar7 & 0x80000000) == 0; uVar7 = uVar7 << 1 | 1) {
        iVar6 = iVar6 + 1;
      }
      uVar4 = uVar4 << (iVar6 - 5U & 0x1f);
      uVar7 = -iVar6 - 0x76;
      uVar3 = 0;
      uVar10 = 0;
    }
  }
  else if (uVar7 == 0xff) {
    uVar3 = 8;
    uVar10 = 3;
    if (uVar4 == 0) {
      uVar10 = 2;
    }
    else {
      uVar3 = 0xc;
    }
  }
  else {
    uVar4 = (uVar4 | 0x800000) << 3;
    uVar7 = uVar7 - 0x7f;
    uVar3 = 0;
    uVar10 = 0;
  }
  uVar5 = param_2 >> 0x17 & 0xff;
  uVar8 = param_2 & 0x7fffff;
  uVar2 = param_2 >> 0x1f;
  if (uVar5 == 0) {
    if (uVar8 != 0) {
      iVar6 = 0;
      for (uVar5 = uVar8; (uVar5 & 0x80000000) == 0; uVar5 = uVar5 << 1 | 1) {
        iVar6 = iVar6 + 1;
      }
      uVar8 = uVar8 << (iVar6 - 5U & 0x1f);
      uVar9 = 0;
      iVar6 = -0x76 - iVar6;
      goto LAB_ram_02d11fe8;
    }
    uVar9 = 1;
LAB_ram_02d1211c:
    uVar11 = (param_2 ^ param_1) >> 0x1f;
    iVar6 = uVar7 - uVar5;
    switch(uVar9 | uVar3) {
    case 2:
    case 4:
    case 6:
      goto switchD_ram_02d1213c_caseD_2;
    case 3:
    case 7:
    case 0xb:
      uVar8 = 0;
      goto switchD_ram_02d120ac_caseD_3;
    case 5:
    case 10:
      goto switchD_ram_02d1213c_caseD_5;
    default:
      goto switchD_ram_02d1213c_caseD_8;
    case 0xc:
    case 0xd:
    case 0xe:
      goto switchD_ram_02d1213c_caseD_c;
    case 0xf:
      uVar8 = 0;
      if ((uVar4 >> 0x16 & 1) == 0) goto LAB_ram_02d12210;
      goto LAB_ram_02d121ec;
    }
  }
  if (uVar5 == 0xff) {
    if (uVar8 == 0) {
      uVar9 = 2;
      goto LAB_ram_02d1211c;
    }
    uVar9 = 3;
    iVar6 = 0xff;
  }
  else {
    uVar8 = (uVar8 | 0x800000) << 3;
    iVar6 = uVar5 - 0x7f;
    uVar9 = 0;
  }
LAB_ram_02d11fe8:
  uVar11 = (param_2 ^ param_1) >> 0x1f;
  iVar6 = uVar7 - iVar6;
  switch(uVar9 | uVar3) {
  case 1:
  case 8:
  case 9:
    goto switchD_ram_02d1213c_caseD_8;
  case 2:
  case 4:
  case 6:
    goto switchD_ram_02d120ac_caseD_2;
  case 3:
  case 7:
  case 0xb:
switchD_ram_02d120ac_caseD_3:
    goto LAB_ram_02d121b0;
  case 5:
  case 10:
switchD_ram_02d1213c_caseD_5:
    uVar2 = 0;
    uVar4 = 0x7fffff;
    break;
  case 0xc:
  case 0xd:
  case 0xe:
switchD_ram_02d1213c_caseD_c:
    uVar8 = uVar4;
    uVar2 = param_1 >> 0x1f;
    uVar9 = uVar10;
LAB_ram_02d121b0:
    uVar11 = uVar2;
    if (uVar9 == 2) {
switchD_ram_02d1213c_caseD_8:
      uVar2 = uVar11;
      uVar7 = 0xff;
      uVar4 = 0;
      goto LAB_ram_02d12078;
    }
    if (uVar9 != 3) {
      if (uVar9 == 1) {
switchD_ram_02d1213c_caseD_2:
        uVar2 = uVar11;
        uVar7 = 0;
        uVar4 = 0;
      }
      else {
LAB_ram_02d12034:
        uVar7 = iVar6 + 0x7f;
        if ((int)uVar7 < 1) {
          if ((int)(-iVar6 - 0x7eU) < 0x1c) {
            uVar7 = uVar8 >> (-iVar6 - 0x7eU & 0x1f);
            uVar3 = (uint)(uVar8 << (iVar6 + 0x9eU & 0x1f) != 0);
            uVar4 = uVar3 | uVar7;
            if ((uVar3 != 0 || (uVar7 & 7) != 0) && ((uVar3 | uVar7 & 0xf) != 4)) {
              uVar4 = uVar4 + 4;
            }
            if ((uVar4 >> 0x1a & 1) == 0) {
              uVar4 = (uVar4 & 0x3ffffff) >> 3;
              uVar7 = 0;
            }
            else {
              uVar7 = 1;
              uVar4 = 0;
            }
          }
          else {
            uVar11 = uVar2;
switchD_ram_02d120ac_caseD_2:
            uVar2 = uVar11;
            uVar7 = 0;
            uVar4 = 0;
          }
        }
        else {
          if (((uVar8 & 7) != 0) && ((uVar8 & 0xf) != 4)) {
            uVar8 = uVar8 + 4;
          }
          if ((uVar8 >> 0x1b & 1) != 0) {
            uVar8 = uVar8 & 0xf7ffffff;
            uVar7 = iVar6 + 0x80;
          }
          if ((int)uVar7 < 0xff) {
            uVar4 = (uVar8 & 0x3ffffff) >> 3;
            uVar7 = uVar7 & 0xff;
          }
          else {
            uVar7 = 0xff;
            uVar4 = 0;
          }
        }
      }
      goto LAB_ram_02d12078;
    }
    uVar4 = uVar8 & 0x7fffff | 0x400000;
    break;
  case 0xf:
    if (((uVar4 & 0x400000) == 0) || ((uVar8 & 0x400000) != 0)) {
LAB_ram_02d12210:
      uVar4 = uVar4 & 0x7fffff | 0x400000;
      uVar2 = param_1 >> 0x1f;
    }
    else {
LAB_ram_02d121ec:
      uVar4 = uVar8 & 0x7fffff | 0x400000;
    }
    break;
  default:
    uVar4 = uVar4 * 0x20;
    if (uVar4 < uVar8 * 0x20) {
      iVar6 = iVar6 + -1;
      iVar1 = 0x1b;
      uVar7 = 0;
    }
    else {
      uVar4 = uVar4 + uVar8 * -0x20;
      iVar1 = 0x1a;
      uVar7 = 1;
    }
    do {
      uVar3 = uVar4 * 2;
      iVar1 = iVar1 + -1;
      uVar7 = uVar7 << 1;
      if (((int)uVar4 < 0) || (uVar8 * 0x20 <= uVar3)) {
        uVar3 = uVar3 + uVar8 * -0x20;
        uVar7 = uVar7 | 1;
      }
      uVar4 = uVar3;
    } while (iVar1 != 0);
    uVar8 = uVar3 != 0 | uVar7;
    uVar2 = uVar11;
    goto LAB_ram_02d12034;
  }
  uVar7 = 0xff;
LAB_ram_02d12078:
  return uVar7 << 0x17 | uVar4 | uVar2 << 0x1f;
}
