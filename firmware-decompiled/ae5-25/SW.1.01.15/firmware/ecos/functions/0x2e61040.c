// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e614b0、LAB_ram_02e6131c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e61040
// 地址：0x2e61040
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e61040(uint *param_1,byte *param_2,int param_3)

{
  int iVar1;
  ushort *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;

  uVar8 = param_1[0xb];
  uVar14 = param_1[0xd];
  uVar7 = param_1[7];
  uVar11 = param_1[4];
  uVar13 = (1 << (param_1[2] & 0x1f)) - 1U & uVar8;
  uVar5 = param_1[8];
  pbVar4 = param_2 + param_3;
  if (uVar7 < 0x1000000) {
    if (pbVar4 <= param_2) {
      return 0;
    }
    uVar7 = uVar7 << 8;
    uVar5 = (uint)*param_2 | uVar5 << 8;
    param_2 = param_2 + 1;
  }
  uVar6 = (uVar7 >> 0xb) * (uint)*(ushort *)(uVar11 + (uVar13 + uVar14 * 0x10) * 2);
  if (uVar5 < uVar6) {
    iVar12 = uVar11 + 0xe6c;
    if ((param_1[0xc] != 0) || (uVar8 != 0)) {
      uVar7 = param_1[9];
      if (uVar7 == 0) {
        uVar7 = param_1[10];
      }
      iVar12 = iVar12 + (((int)(uint)*(byte *)(param_1[5] + (uVar7 - 1)) >> (8 - *param_1 & 0x1f)) +
                        ((uVar8 & (1 << (param_1[1] & 0x1f)) - 1U) << (*param_1 & 0x1f))) * 0x600;
    }
    if (uVar14 < 7) {
      uVar7 = 1;
      do {
        iVar9 = uVar7 * 2;
        if (uVar6 < 0x1000000) {
          if (pbVar4 <= param_2) {
            return 0;
          }
          uVar6 = uVar6 << 8;
          uVar5 = (uint)*param_2 | uVar5 << 8;
          param_2 = param_2 + 1;
        }
        uVar7 = uVar7 * 2;
        uVar8 = (uVar6 >> 0xb) * (uint)*(ushort *)(iVar12 + iVar9);
        if (uVar5 < uVar8) {
          uVar6 = uVar8;
        }
        else {
          uVar6 = uVar6 - uVar8;
          uVar5 = uVar5 - uVar8;
          uVar7 = uVar7 + 1;
        }
      } while (uVar7 < 0x100);
    }
    else {
      if (param_1[9] < param_1[0xe]) {
        uVar7 = param_1[10];
      }
      else {
        uVar7 = 0;
      }
      uVar11 = (uint)*(byte *)(uVar7 + param_1[5] + (param_1[9] - param_1[0xe]));
      uVar8 = 0x100;
      uVar7 = 1;
      do {
        uVar11 = uVar11 << 1;
        uVar13 = uVar8 & uVar11;
        iVar9 = uVar8 + uVar7;
        if (uVar6 < 0x1000000) {
          if (pbVar4 <= param_2) {
            return 0;
          }
          uVar6 = uVar6 << 8;
          uVar5 = (uint)*param_2 | uVar5 << 8;
          param_2 = param_2 + 1;
        }
        uVar7 = uVar7 * 2;
        uVar14 = (uVar6 >> 0xb) * (uint)*(ushort *)(iVar12 + (iVar9 + uVar13) * 2);
        if (uVar5 < uVar14) {
          uVar13 = ~uVar13;
          uVar6 = uVar14;
        }
        else {
          uVar6 = uVar6 - uVar14;
          uVar5 = uVar5 - uVar14;
          uVar7 = uVar7 + 1;
        }
        uVar8 = uVar8 & uVar13;
      } while (uVar7 < 0x100);
    }
    uVar3 = 1;
    goto LAB_ram_02e614b0;
  }
  uVar7 = uVar7 - uVar6;
  uVar5 = uVar5 - uVar6;
  if (uVar7 < 0x1000000) {
    if (pbVar4 <= param_2) {
      return 0;
    }
    uVar7 = uVar7 * 0x100;
    uVar5 = (uint)*param_2 | uVar5 * 0x100;
    param_2 = param_2 + 1;
  }
  uVar8 = (uVar7 >> 0xb) * (uint)*(ushort *)(uVar11 + (uVar14 + 0xc0) * 2);
  if (uVar5 < uVar8) {
    puVar10 = (ushort *)(uVar11 + 0x664);
    uVar3 = 2;
    uVar7 = 0;
  }
  else {
    uVar7 = uVar7 - uVar8;
    uVar5 = uVar5 - uVar8;
    iVar12 = uVar11 + (uVar14 + 0xc0) * 2;
    if (uVar7 < 0x1000000) {
      if (pbVar4 <= param_2) {
        return 0;
      }
      uVar7 = uVar7 * 0x100;
      uVar5 = (uint)*param_2 | uVar5 * 0x100;
      param_2 = param_2 + 1;
    }
    uVar8 = (uVar7 >> 0xb) * (uint)*(ushort *)(iVar12 + 0x18);
    if (uVar5 < uVar8) {
      if (uVar8 < 0x1000000) {
        if (pbVar4 <= param_2) {
          return 0;
        }
        uVar8 = uVar8 * 0x100;
        uVar5 = (uint)*param_2 | uVar5 << 8;
        param_2 = param_2 + 1;
      }
      uVar7 = (uint)*(ushort *)(uVar11 + (uVar13 + (uVar14 + 0xf) * 0x10) * 2) * (uVar8 >> 0xb);
      if (uVar5 < uVar7) {
        if ((uVar7 < 0x1000000) && (pbVar4 <= param_2)) {
          return 0;
        }
        return 3;
      }
      uVar8 = uVar8 - uVar7;
      uVar5 = uVar5 - uVar7;
    }
    else {
      uVar7 = uVar7 - uVar8;
      uVar5 = uVar5 - uVar8;
      if (uVar7 < 0x1000000) {
        if (pbVar4 <= param_2) {
          return 0;
        }
        uVar7 = uVar7 * 0x100;
        uVar5 = (uint)*param_2 | uVar5 * 0x100;
        param_2 = param_2 + 1;
      }
      uVar8 = (uVar7 >> 0xb) * (uint)*(ushort *)(iVar12 + 0x30);
      if (uVar8 <= uVar5) {
        uVar7 = uVar7 - uVar8;
        uVar5 = uVar5 - uVar8;
        if (uVar7 < 0x1000000) {
          if (pbVar4 <= param_2) {
            return 0;
          }
          uVar7 = uVar7 * 0x100;
          uVar5 = (uint)*param_2 | uVar5 * 0x100;
          param_2 = param_2 + 1;
        }
        uVar8 = (uVar7 >> 0xb) * (uint)*(ushort *)(iVar12 + 0x48);
        if (uVar8 <= uVar5) {
          uVar5 = uVar5 - uVar8;
          uVar8 = uVar7 - uVar8;
        }
      }
    }
    puVar10 = (ushort *)(uVar11 + 0xa68);
    uVar3 = 3;
    uVar7 = 0xc;
  }
  if (uVar8 < 0x1000000) {
    if (pbVar4 <= param_2) {
      return 0;
    }
    uVar8 = uVar8 << 8;
    uVar5 = (uint)*param_2 | uVar5 << 8;
    param_2 = param_2 + 1;
  }
  uVar6 = (uVar8 >> 0xb) * (uint)*puVar10;
  if (uVar5 < uVar6) {
    iVar12 = uVar13 * 8 + 2;
    iVar9 = 0;
LAB_ram_02e6131c:
    puVar10 = puVar10 + iVar12;
    uVar8 = 8;
  }
  else {
    uVar8 = uVar8 - uVar6;
    uVar5 = uVar5 - uVar6;
    if (uVar8 < 0x1000000) {
      if (pbVar4 <= param_2) {
        return 0;
      }
      uVar8 = uVar8 * 0x100;
      uVar5 = (uint)*param_2 | uVar5 * 0x100;
      param_2 = param_2 + 1;
    }
    uVar6 = (uVar8 >> 0xb) * (uint)puVar10[1];
    if (uVar5 < uVar6) {
      iVar12 = uVar13 * 8 + 0x82;
      iVar9 = 8;
      goto LAB_ram_02e6131c;
    }
    uVar5 = uVar5 - uVar6;
    puVar10 = puVar10 + 0x102;
    uVar6 = uVar8 - uVar6;
    iVar9 = 0x10;
    uVar8 = 0x100;
  }
  uVar13 = 1;
  do {
    puVar2 = puVar10 + uVar13;
    if (uVar6 < 0x1000000) {
      if (pbVar4 <= param_2) {
        return 0;
      }
      uVar6 = uVar6 << 8;
      uVar5 = (uint)*param_2 | uVar5 << 8;
      param_2 = param_2 + 1;
    }
    uVar13 = uVar13 * 2;
    uVar14 = (uVar6 >> 0xb) * (uint)*puVar2;
    if (uVar5 < uVar14) {
      uVar6 = uVar14;
    }
    else {
      uVar6 = uVar6 - uVar14;
      uVar5 = uVar5 - uVar14;
      uVar13 = uVar13 + 1;
    }
  } while (uVar13 < uVar8);
  if (uVar7 < 4) {
    uVar13 = uVar13 + (iVar9 - uVar8);
    if (uVar13 < 4) {
      iVar12 = uVar13 * 0x80 + 0x360;
    }
    else {
      iVar12 = 0x4e0;
    }
    uVar7 = 1;
    do {
      uVar7 = uVar7 * 2;
      if (uVar6 < 0x1000000) {
        if (pbVar4 <= param_2) {
          return 0;
        }
        uVar6 = uVar6 << 8;
        uVar5 = (uint)*param_2 | uVar5 << 8;
        param_2 = param_2 + 1;
      }
      uVar8 = (uVar6 >> 0xb) * (uint)*(ushort *)(uVar11 + uVar7 + iVar12);
      if (uVar5 < uVar8) {
        uVar6 = uVar8;
      }
      else {
        uVar6 = uVar6 - uVar8;
        uVar5 = uVar5 - uVar8;
        uVar7 = uVar7 + 1;
      }
    } while (uVar7 < 0x40);
    uVar8 = uVar7 - 0x40;
    if (3 < uVar8) {
      uVar13 = (uVar8 >> 1) - 1;
      if (uVar8 < 0xe) {
        iVar12 = uVar11 + (((uVar8 & 1 | 2) << (uVar13 & 0x1f)) + (0x2ef - uVar7)) * 2;
      }
      else {
        iVar12 = (uVar8 >> 1) - 5;
        do {
          if (uVar6 < 0x1000000) {
            if (pbVar4 <= param_2) {
              return 0;
            }
            uVar6 = uVar6 << 8;
            uVar5 = (uint)*param_2 | uVar5 << 8;
            param_2 = param_2 + 1;
          }
          uVar6 = uVar6 >> 1;
          iVar12 = iVar12 + -1;
          uVar5 = uVar5 - (0xffffffffU - ((int)(uVar5 - uVar6) >> 0x1f) & uVar6);
        } while (iVar12 != 0);
        iVar12 = uVar11 + 0x644;
        uVar13 = 4;
      }
      iVar9 = 1;
      do {
        iVar1 = iVar9 * 2;
        if (uVar6 < 0x1000000) {
          if (pbVar4 <= param_2) {
            return 0;
          }
          uVar6 = uVar6 << 8;
          uVar5 = (uint)*param_2 | uVar5 << 8;
          param_2 = param_2 + 1;
        }
        iVar9 = iVar9 * 2;
        uVar7 = (uVar6 >> 0xb) * (uint)*(ushort *)(iVar12 + iVar1);
        if (uVar5 < uVar7) {
          uVar6 = uVar7;
        }
        else {
          uVar6 = uVar6 - uVar7;
          uVar5 = uVar5 - uVar7;
          iVar9 = iVar9 + 1;
        }
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
LAB_ram_02e614b0:
  if (0xffffff < uVar6) {
    return uVar3;
  }
  if (param_2 < pbVar4) {
    return uVar3;
  }
  return 0;
}
