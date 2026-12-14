// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB_0001791c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0001789c
// 地址：0x1789c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0001789c(int *param_1,int param_2,int *param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (param_2 < 0xfc9) {
    if (0xfa1 < param_2) {
      switch(param_2) {
      case 0xfa2:
        if (param_3 == (int *)0xffffffff || 500 < (int)param_3) {
          piVar2 = (int *)(param_1[1] * 260000);
          if ((int)param_3 <= param_1[1] * 260000) {
            piVar2 = param_3;
          }
          param_1[10] = (int)piVar2;
          return 0;
        }
        break;
      default:
        goto LAB_0001791c;
      case 0xfa6:
        param_1[0xb] = (int)param_3;
        return 0;
      case 0xfaa:
        if (param_3 < (int *)0xb) {
          param_1[6] = (int)param_3;
          return 0;
        }
        break;
      case 0xfae:
        if (param_3 < (int *)0x65) {
          param_1[0xe] = (int)param_3;
          return 0;
        }
        break;
      case 0xfb4:
        param_1[0xd] = (int)param_3;
        return 0;
      case 0xfbc:
        iVar8 = param_1[1];
        iVar9 = *param_1;
        iVar6 = *(int *)(iVar9 + 8) * iVar8;
        iVar7 = iVar8 * (*(int *)(iVar9 + 4) + 0x400);
        puVar5 = (undefined2 *)((int)param_1 + iVar6 * 2 + iVar7 * 4 + 200);
        memset(param_1 + 0x13,0,iVar6 * 6 + iVar7 * 4 + 0x7c);
        iVar8 = *(int *)(iVar9 + 8) * iVar8;
        if (0 < iVar8) {
          puVar1 = puVar5 + iVar6;
          puVar3 = puVar5;
          do {
            *puVar1 = 0x9000;
            puVar4 = puVar3 + 1;
            *puVar3 = 0x9000;
            puVar1 = puVar1 + 1;
            puVar3 = puVar4;
          } while (puVar5 + iVar8 != puVar4);
        }
        param_1[0x2b] = 0;
        param_1[0x18] = 0;
        param_1[0x19] = 0;
        param_1[0x14] = 2;
        param_1[0x15] = 1;
        param_1[0x16] = 0x100;
        return 0;
      case 0xfbf:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[0x13];
          return 0;
        }
        break;
      case 0xfc4:
        if (param_3 + -2 < (int *)0x11) {
          param_1[0xf] = (int)param_3;
          return 0;
        }
        break;
      case 0xfc5:
        *param_3 = param_1[0xf];
        return 0;
      case 0xfc8:
        param_1[0x10] = (int)param_3;
        return 0;
      }
      return 0xffffffff;
    }
  }
  else {
    switch(param_2) {
    case 0x2712:
      if (param_3 < (int *)0x3) {
        param_1[3] = (uint)(param_3 == (int *)0x0);
        param_1[5] = (uint)((int)param_3 < 2);
        return 0;
      }
      return 0xffffffff;
    case 0x2718:
      if ((int)param_3 - 1U < 2) {
        param_1[2] = (int)param_3;
        return 0;
      }
      return 0xffffffff;
    case 0x271a:
      if ((int)param_3 < 0) {
        return 0xffffffff;
      }
      if ((int)param_3 < *(int *)(*param_1 + 8)) {
        param_1[8] = (int)param_3;
        return 0;
      }
      return 0xffffffff;
    case 0x271c:
      if ((int)param_3 < 1) {
        return 0xffffffff;
      }
      if (*(int *)(*param_1 + 8) < (int)param_3) {
        return 0xffffffff;
      }
      param_1[9] = (int)param_3;
      return 0;
    case 0x271f:
      if (param_3 == (int *)0x0) {
        return 0xffffffff;
      }
      *param_3 = *param_1;
      return 0;
    case 0x2720:
      param_1[0xc] = (int)param_3;
      return 0;
    case 0x2726:
      if (param_3 == (int *)0x0) {
        return 0;
      }
      iVar8 = param_3[1];
      iVar6 = param_3[2];
      iVar7 = param_3[3];
      param_1[0x1e] = *param_3;
      param_1[0x1f] = iVar8;
      param_1[0x20] = iVar6;
      param_1[0x21] = iVar7;
      iVar8 = param_3[5];
      iVar6 = param_3[6];
      param_1[0x22] = param_3[4];
      param_1[0x23] = iVar8;
      param_1[0x24] = iVar6;
      return 0;
    case 0x2728:
      param_1[0x11] = (int)param_3;
      return 0;
    case 0x272a:
      param_1[0x30] = (int)param_3;
      return 0;
    }
  }
LAB_0001791c:
  return 0xfffffffb;
}
