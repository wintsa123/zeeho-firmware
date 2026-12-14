// 功能：实现 cfg80211_validate_key_settings：检查条件或比较数据并返回判断结果；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0xffffffea、0xfa000、0xfac01。
// 名称：cfg80211_validate_key_settings
// 地址：0x1322c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
cfg80211_validate_key_settings(int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if (5 < param_3) {
    return 0xffffffea;
  }
  if (param_5 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (param_4 ^ 1) & 1;
  }
  if (uVar2 == 0) {
    if (param_5 == 0) {
      uVar2 = param_4 & 1;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      return 0xffffffea;
    }
    iVar4 = *(int *)(param_2 + 0x10);
    iVar3 = iVar4 + -0xfa000;
    switch(iVar4) {
    case 0xfac01:
    case 0xfac05:
      goto switchD_0001325e_caseD_fac01;
    case 0xfac02:
    case 0xfac04:
    case 0xfac08:
    case 0xfac09:
    case 0xfac0a:
      if (param_3 == 0) {
        param_4 = 0;
      }
      else {
        param_4 = param_4 & 1;
      }
      goto joined_r0x0001335c;
    case 0xfac06:
    case 0xfac0b:
    case 0xfac0c:
    case 0xfac0d:
      goto switchD_0001325e_caseD_fac06;
    }
  }
  else {
    if (-1 < *(int *)(param_1 + 0x164) << 0x17) {
      return 0xffffffea;
    }
    iVar4 = *(int *)(param_2 + 0x10);
    iVar3 = iVar4 + -0xfa000;
    switch(iVar4) {
    case 0xfac01:
    case 0xfac05:
switchD_0001325e_caseD_fac01:
      if (3 < (int)param_3) {
        return 0xffffffea;
      }
      break;
    case 0xfac06:
    case 0xfac0b:
    case 0xfac0c:
    case 0xfac0d:
switchD_0001325e_caseD_fac06:
      if ((int)param_3 < 4) {
        param_4 = param_4 | 1;
      }
joined_r0x0001335c:
      if (param_4 != 0) {
        return 0xffffffea;
      }
    }
  }
  switch(iVar3) {
  case 0xc01:
    if (*(int *)(param_2 + 8) != 5) {
      return 0xffffffea;
    }
    break;
  case 0xc02:
  case 0xc09:
  case 0xc0a:
  case 0xc0c:
  case 0xc0d:
    if (*(int *)(param_2 + 8) != 0x20) {
      return 0xffffffea;
    }
    iVar3 = *(int *)(param_2 + 4);
    goto joined_r0x00013340;
  default:
    if (*(int *)(param_2 + 4) != 0) {
      switch(iVar3) {
      case 0xc01:
      case 0xc05:
        goto switchD_0001337a_caseD_c01;
      case 0xc02:
      case 0xc04:
      case 0xc06:
        goto switchD_0001337a_caseD_c02;
      default:
        break;
      }
    }
    goto switchD_0001337a_caseD_c03;
  case 0xc04:
  case 0xc06:
  case 0xc08:
  case 0xc0b:
    if (*(int *)(param_2 + 8) != 0x10) {
      return 0xffffffea;
    }
    iVar3 = *(int *)(param_2 + 4);
joined_r0x00013340:
    if (iVar3 != 0) {
switchD_0001337a_caseD_c02:
      if (*(int *)(param_2 + 0xc) != 6) {
        return 0xffffffea;
      }
    }
    goto switchD_0001337a_caseD_c03;
  case 0xc05:
    if (*(int *)(param_2 + 8) != 0xd) {
      return 0xffffffea;
    }
  }
  if (*(int *)(param_2 + 4) == 0) {
switchD_0001337a_caseD_c03:
    if (0 < *(int *)(param_1 + 0x198)) {
      iVar3 = 0;
      piVar1 = (int *)(*(int *)(param_1 + 0x19c) + -4);
      do {
        piVar1 = piVar1 + 1;
        iVar3 = iVar3 + 1;
        if (*piVar1 == iVar4) {
          return 0;
        }
      } while (iVar3 != *(int *)(param_1 + 0x198));
    }
  }
switchD_0001337a_caseD_c01:
  return 0xffffffea;
}
