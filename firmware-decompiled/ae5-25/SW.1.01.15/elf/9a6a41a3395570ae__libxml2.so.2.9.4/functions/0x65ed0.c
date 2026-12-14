// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00065f5e、LAB_000661c6，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00065ed0
// 地址：0x65ed0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00065ed0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (param_1 == 0 || param_2 == 0) {
    return 0xfffffffe;
  }
  if (param_1 == param_2) {
    return 0;
  }
  iVar7 = param_1;
  iVar8 = param_2;
  switch(*(undefined4 *)(param_1 + 4)) {
  case 1:
    if (*(int *)(param_2 + 4) != 1) {
      switch(*(int *)(param_2 + 4)) {
      case 2:
        goto switchD_00065f72_caseD_2;
      case 3:
      case 4:
      case 7:
      case 8:
        goto switchD_00065f72_caseD_3;
      case 0x12:
        goto LAB_00065f5e;
      }
      goto switchD_00065fe8_caseD_5;
    }
    iVar7 = *(int *)(param_1 + 0x28);
    if (((-1 < iVar7) || (iVar8 = *(int *)(param_2 + 0x28), -1 < iVar8)) ||
       (*(int *)(param_1 + 0x20) != *(int *)(param_2 + 0x20))) goto switchD_00065fe8_caseD_5;
    if (iVar8 < iVar7) {
      return 1;
    }
    if (iVar7 < iVar8) {
      return 0xffffffff;
    }
    goto LAB_000661c6;
  case 2:
    iVar7 = *(int *)(param_1 + 0x14);
    uVar3 = 1;
LAB_000660e4:
    switch(*(undefined4 *)(param_2 + 4)) {
    case 2:
LAB_000660c4:
      iVar8 = *(int *)(param_2 + 0x14);
      uVar6 = 1;
LAB_000660c8:
      if (iVar8 == iVar7) {
LAB_000660ce:
        if (uVar3 == uVar6) {
          iVar7 = *(int *)(param_2 + 0x1c);
          while( true ) {
            if (iVar7 == 0) {
              return 0xffffffff;
            }
            if (iVar7 == param_1) break;
            if (*(int *)(iVar7 + 4) == 1) {
              return 0xffffffff;
            }
            iVar7 = *(int *)(iVar7 + 0x1c);
          }
          return 1;
        }
LAB_000660d4:
        if (uVar3 < uVar6) {
          return 1;
        }
        return 0xffffffff;
      }
      break;
    case 3:
    case 4:
    case 7:
    case 8:
      bVar1 = true;
LAB_00066096:
      iVar8 = *(int *)(param_2 + 0x1c);
      if (*(int *)(param_2 + 0x1c) == 0) {
        iVar8 = *(int *)(param_2 + 0x14);
LAB_0006628c:
        if ((iVar8 != 0) && (*(int *)(iVar8 + 4) == 1)) {
          uVar6 = 2;
          goto LAB_000660ae;
        }
joined_r0x000662a0:
        iVar8 = param_2;
        if (!bVar1) goto switchD_00065f72_caseD_5;
        uVar6 = 0;
        goto LAB_000660c8;
      }
      for (; *(int *)(iVar8 + 4) != 1; iVar8 = *(int *)(iVar8 + 0x1c)) {
        if (*(int *)(iVar8 + 0x1c) == 0) {
          iVar8 = *(int *)(iVar8 + 0x14);
          goto LAB_0006628c;
        }
      }
      uVar6 = 3;
LAB_000660ae:
      if (-1 < *(int *)(iVar8 + 0x28)) goto joined_r0x000662a0;
      if (iVar8 == iVar7) goto LAB_000660ce;
      if (1 < uVar3 && uVar6 == 3) {
        for (iVar2 = *(int *)(iVar7 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
          if (iVar2 == iVar8) {
            return 1;
          }
        }
      }
      if ((uVar3 != 3) || (iVar2 = *(int *)(iVar8 + 0x14), iVar2 == 0)) break;
      do {
        if (iVar2 == iVar7) {
          return 0xffffffff;
        }
        iVar2 = *(int *)(iVar2 + 0x14);
      } while (iVar2 != 0);
      iVar2 = *(int *)(iVar7 + 4);
      param_1 = iVar7;
      goto LAB_00065f28;
    default:
      if (iVar7 == param_2) {
        uVar6 = 0;
        goto LAB_000660d4;
      }
      break;
    case 0x12:
      goto LAB_00065f5e;
    }
    break;
  case 3:
  case 4:
  case 7:
  case 8:
    iVar7 = *(int *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar7 = *(int *)(param_1 + 0x14);
LAB_00066276:
      if ((iVar7 != 0) && (*(int *)(iVar7 + 4) == 1)) {
        uVar3 = 2;
        goto LAB_00065fd0;
      }
    }
    else {
      for (; *(int *)(iVar7 + 4) != 1; iVar7 = *(int *)(iVar7 + 0x1c)) {
        if (*(int *)(iVar7 + 0x1c) == 0) {
          iVar7 = *(int *)(iVar7 + 0x14);
          goto LAB_00066276;
        }
      }
      uVar3 = 3;
LAB_00065fd0:
      if (*(int *)(iVar7 + 0x28) < 0) goto LAB_000660e4;
    }
    switch(*(undefined4 *)(param_2 + 4)) {
    case 2:
      uVar3 = 0;
      iVar7 = param_1;
      goto LAB_000660c4;
    case 3:
    case 4:
    case 7:
    case 8:
      uVar3 = 0;
      bVar1 = false;
      iVar7 = param_1;
      goto LAB_00066096;
    case 0x12:
      goto LAB_00065f5e;
    }
    goto switchD_00065fe8_caseD_5;
  default:
    switch(*(undefined4 *)(param_2 + 4)) {
    case 2:
switchD_00065f72_caseD_2:
      uVar3 = 0;
      param_1 = 0;
      goto LAB_000660c4;
    case 3:
    case 4:
    case 7:
    case 8:
switchD_00065f72_caseD_3:
      uVar3 = 0;
      bVar1 = false;
      param_1 = 0;
      goto LAB_00066096;
    case 0x12:
      goto LAB_00065f5e;
    }
    break;
  case 0x12:
    goto LAB_00065f5e;
  }
switchD_00065f72_caseD_5:
  iVar2 = *(int *)(iVar7 + 4);
  param_1 = iVar7;
LAB_00065f28:
  param_2 = iVar8;
  if (iVar2 == 1) {
LAB_000661c6:
    if (((*(int *)(param_2 + 4) == 1) && (iVar7 = *(int *)(param_1 + 0x28), iVar7 < 0)) &&
       ((iVar8 = *(int *)(param_2 + 0x28), iVar8 < 0 &&
        (*(int *)(param_1 + 0x20) == *(int *)(param_2 + 0x20))))) {
      if (iVar8 < iVar7) {
        return 1;
      }
      if (iVar7 < iVar8) {
        return 0xffffffff;
      }
    }
  }
switchD_00065fe8_caseD_5:
  if (*(int *)(param_2 + 0x1c) != param_1) {
    if (*(int *)(param_2 + 0x18) == param_1) {
      return 0xffffffff;
    }
    iVar7 = *(int *)(param_2 + 0x14);
    if (iVar7 == 0) {
      iVar8 = *(int *)(param_1 + 0x14);
      if (iVar8 == 0) {
        if (param_1 != param_2) {
          return 0xfffffffe;
        }
        iVar7 = 0;
        iVar9 = param_1;
      }
      else {
        iVar2 = 0;
        iVar9 = param_2;
LAB_00066188:
        iVar4 = 0;
        iVar5 = iVar8;
        while( true ) {
          iVar4 = iVar4 + 1;
          if (iVar5 == param_2) {
            return 0xffffffff;
          }
          if (*(int *)(iVar5 + 0x14) == 0) break;
          iVar5 = *(int *)(iVar5 + 0x14);
        }
        if (iVar5 != iVar9) {
          return 0xfffffffe;
        }
        iVar9 = iVar8;
        if (iVar2 < iVar4) {
          while (iVar4 = iVar4 + -1, iVar4 != iVar2) {
            iVar9 = *(int *)(iVar9 + 0x14);
          }
          iVar8 = *(int *)(iVar9 + 0x14);
        }
        else {
          iVar9 = param_1;
        }
        param_1 = iVar7;
        if (iVar4 < iVar2) {
          while (iVar2 = iVar2 + -1, iVar4 != iVar2) {
            param_1 = *(int *)(param_1 + 0x14);
          }
          iVar7 = *(int *)(param_1 + 0x14);
        }
        else {
          param_1 = param_2;
        }
      }
      while( true ) {
        iVar5 = iVar7;
        iVar2 = iVar8;
        if (iVar2 == iVar5) break;
        if (iVar5 == 0 || iVar2 == 0) {
          return 0xfffffffe;
        }
        iVar8 = *(int *)(iVar2 + 0x14);
        iVar7 = *(int *)(iVar5 + 0x14);
        param_1 = iVar5;
        iVar9 = iVar2;
      }
      if (*(int *)(param_1 + 0x1c) != iVar9) {
        if (*(int *)(param_1 + 0x18) == iVar9) {
          return 0xffffffff;
        }
        if (((*(int *)(iVar9 + 4) == 1) && (*(int *)(param_1 + 4) == 1)) &&
           ((iVar7 = *(int *)(iVar9 + 0x28), iVar7 < 0 &&
            ((iVar8 = *(int *)(param_1 + 0x28), iVar8 < 0 &&
             (*(int *)(iVar9 + 0x20) == *(int *)(param_1 + 0x20))))))) {
          if (iVar8 < iVar7) {
            return 1;
          }
          if (iVar7 < iVar8) {
            return 0xffffffff;
          }
        }
        iVar7 = *(int *)(iVar9 + 0x18);
        while( true ) {
          if (iVar7 == 0) {
            return 0xffffffff;
          }
          if (param_1 == iVar7) break;
          iVar7 = *(int *)(iVar7 + 0x18);
        }
      }
    }
    else {
      iVar2 = 0;
      for (iVar9 = iVar7; iVar2 = iVar2 + 1, iVar9 != param_1; iVar9 = *(int *)(iVar9 + 0x14)) {
        if (*(int *)(iVar9 + 0x14) == 0) {
          iVar8 = *(int *)(param_1 + 0x14);
          if (iVar8 == 0) {
            return 0xfffffffe;
          }
          goto LAB_00066188;
        }
      }
    }
  }
LAB_00065f5e:
  return 1;
}
