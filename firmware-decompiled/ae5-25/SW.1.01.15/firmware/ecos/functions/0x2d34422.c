// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d3159a、FUN_ram_02d10b6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d34422
// 地址：0x2d34422
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d34422(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (param_2 == 0xfcf) {
    if (param_3 == (int *)0x0) {
      return 0xffffffff;
    }
    iVar1 = param_1[0x11];
  }
  else if (param_2 < 0xfd0) {
    if (param_2 == 0xfb4) {
      param_1[0xd] = (int)param_3;
      return 0;
    }
    if (param_2 < 0xfb5) {
      if (param_2 == 0xfa6) {
        param_1[0xb] = (int)param_3;
        return 0;
      }
      if (0xfa6 < param_2) {
        if (param_2 == 0xfaa) {
          if (param_3 < (int *)0xb) {
            param_1[6] = (int)param_3;
            return 0;
          }
          return 0xffffffff;
        }
        if (param_2 != 0xfae) {
          return 0xfffffffb;
        }
        if (param_3 < (int *)0x65) {
          param_1[0xe] = (int)param_3;
          return 0;
        }
        return 0xffffffff;
      }
      if (param_2 != 0xfa2) {
        return 0xfffffffb;
      }
      if (((int)param_3 < 0x1f5) && (param_3 != (int *)0xffffffff)) {
        return 0xffffffff;
      }
      iVar1 = param_1[1] * 260000;
      param_1[10] = iVar1 * (uint)(iVar1 < (int)param_3) |
                    (int)param_3 * (uint)((int)param_3 <= iVar1);
      return 0;
    }
    if (param_2 == 0xfc4) {
      if (param_3 + -2 < (int *)0x11) {
        param_1[0xf] = (int)param_3;
        return 0;
      }
      return 0xffffffff;
    }
    if (0xfc4 < param_2) {
      if (param_2 == 0xfc5) {
        *param_3 = param_1[0xf];
        return 0;
      }
      if (param_2 != 0xfce) {
        return 0xfffffffb;
      }
      if (param_3 < (int *)0x2) {
        param_1[0x11] = (int)param_3;
        return 0;
      }
      return 0xffffffff;
    }
    if (param_2 == 0xfbc) {
      iVar5 = *param_1;
      iVar4 = param_1[1];
      iVar2 = *(int *)(iVar5 + 4);
      iVar3 = iVar4 * *(int *)(iVar5 + 8) * 2;
      iVar1 = FUN_ram_02d3159a(iVar5,iVar4);
      FUN_ram_02d10b6c(param_1 + 0x13,0,iVar1 + -0x4c);
      iVar5 = *(int *)(iVar5 + 8);
      iVar1 = iVar3 + iVar4 * (iVar2 + 0x400) * 4 + 0xf4;
      for (iVar2 = 0; iVar2 < iVar4 * iVar5; iVar2 = iVar2 + 1) {
        *(undefined2 *)((int)param_1 + iVar2 * 2 + iVar3 + iVar1) = 0x9000;
        *(undefined2 *)((int)param_1 + iVar2 * 2 + iVar1) = 0x9000;
      }
      param_1[0x15] = 1;
      param_1[0x14] = 2;
      param_1[0x36] = 0;
      param_1[0x16] = 0x100;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      return 0;
    }
    if (param_2 != 0xfbf) {
      return 0xfffffffb;
    }
    if (param_3 == (int *)0x0) {
      return 0xffffffff;
    }
    iVar1 = param_1[0x13];
  }
  else {
    if (param_2 != 0x271f) {
      if (0x271f < param_2) {
        if (param_2 == 0x2728) {
          param_1[0x10] = (int)param_3;
          return 0;
        }
        if (0x2728 < param_2) {
          if (param_2 == 0x272a) {
            param_1[0x3b] = (int)param_3;
            return 0;
          }
          if (param_2 != 0x272c) {
            return 0xfffffffb;
          }
          if (param_3 == (int *)0x0) {
            return 0;
          }
          iVar1 = param_3[1];
          param_1[0x2e] = *param_3;
          param_1[0x2f] = iVar1;
          return 0;
        }
        if (param_2 == 0x2720) {
          param_1[0xc] = (int)param_3;
          return 0;
        }
        if (param_2 != 0x2726) {
          return 0xfffffffb;
        }
        if (param_3 == (int *)0x0) {
          return 0;
        }
        iVar1 = param_3[1];
        iVar2 = param_3[2];
        iVar5 = param_3[3];
        iVar3 = param_3[4];
        iVar4 = param_3[5];
        iVar6 = param_3[6];
        iVar7 = param_3[7];
        iVar8 = param_3[8];
        iVar9 = param_3[9];
        param_1[0x1e] = *param_3;
        param_1[0x1f] = iVar1;
        param_1[0x20] = iVar2;
        param_1[0x21] = iVar5;
        param_1[0x22] = iVar3;
        param_1[0x23] = iVar4;
        param_1[0x24] = iVar6;
        param_1[0x25] = iVar7;
        param_1[0x26] = iVar8;
        param_1[0x27] = iVar9;
        iVar1 = param_3[0xb];
        iVar2 = param_3[0xc];
        iVar5 = param_3[0xd];
        iVar3 = param_3[0xe];
        iVar4 = param_3[0xf];
        param_1[0x28] = param_3[10];
        param_1[0x29] = iVar1;
        param_1[0x2a] = iVar2;
        param_1[0x2b] = iVar5;
        param_1[0x2c] = iVar3;
        param_1[0x2d] = iVar4;
        return 0;
      }
      if (param_2 == 0x2718) {
        if ((int)param_3 - 1U < 2) {
          param_1[2] = (int)param_3;
          return 0;
        }
        return 0xffffffff;
      }
      if (param_2 < 0x2719) {
        if (param_2 != 0x2712) {
          return 0xfffffffb;
        }
        if (param_3 < (int *)0x3) {
          param_1[5] = (uint)((int)param_3 < 2);
          param_1[3] = (uint)(param_3 == (int *)0x0);
          return 0;
        }
        return 0xffffffff;
      }
      if (param_2 == 0x271a) {
        if ((int)param_3 < 0) {
          return 0xffffffff;
        }
        if ((int)param_3 < *(int *)(*param_1 + 8)) {
          param_1[8] = (int)param_3;
          return 0;
        }
        return 0xffffffff;
      }
      if (param_2 != 0x271c) {
        return 0xfffffffb;
      }
      if ((int)param_3 < 1) {
        return 0xffffffff;
      }
      if (*(int *)(*param_1 + 8) < (int)param_3) {
        return 0xffffffff;
      }
      param_1[9] = (int)param_3;
      return 0;
    }
    if (param_3 == (int *)0x0) {
      return 0xffffffff;
    }
    iVar1 = *param_1;
  }
  *param_3 = iVar1;
  return 0;
}
