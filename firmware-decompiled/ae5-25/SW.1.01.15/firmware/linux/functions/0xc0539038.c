// 功能：推进 iov_iter 的已消费字节数：按 iovec/kvec/bvec/pipe 各类型分别减少 count 并推进数组索引或偏移，超出末尾时 warn_slowpath_fmt 打印 bvec 越界信息。
// 名称：iov_iter_advance
// 地址：0xc0539038
// 组件：Linux
// 反编译器：Ghidra 12.2

void iov_iter_advance(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;

  uVar6 = *param_1;
  if ((uVar6 & 8) != 0) {
    uVar4 = param_1[2];
    uVar6 = param_1[3];
    if (uVar4 <= param_2) {
      param_2 = uVar4;
    }
    if (param_2 != 0) {
      uVar8 = param_1[4];
      iVar10 = *(int *)(uVar6 + 0x44);
      if (param_1[1] == 0) {
        iVar3 = uVar8 * 0x18 + iVar10;
        uVar1 = param_2;
      }
      else {
        iVar3 = uVar8 * 0x18 + iVar10;
        uVar1 = (param_1[1] + param_2) - *(int *)(iVar3 + 4);
      }
      uVar9 = *(uint *)(iVar3 + 8);
      if (uVar9 < uVar1) {
        do {
          uVar1 = uVar1 - uVar9;
          uVar8 = uVar8 + 1 & *(int *)(uVar6 + 0x1c) - 1U;
          iVar3 = uVar8 * 0x18 + iVar10;
          uVar9 = *(uint *)(iVar3 + 8);
        } while (uVar9 < uVar1);
      }
      param_1[4] = uVar8;
      param_1[1] = uVar1 + *(int *)(iVar3 + 4);
    }
    param_1[2] = uVar4 - param_2;
    uVar4 = *(uint *)(uVar6 + 0x14);
    if (uVar4 == 0) {
      return;
    }
    uVar8 = param_1[4];
    uVar1 = uVar8 - *(int *)(uVar6 + 0x18) & *(int *)(uVar6 + 0x1c) - 1U;
    if (param_1[1] != 0) {
      uVar1 = uVar1 + 1;
      iVar10 = uVar8 * 0x18 + *(int *)(uVar6 + 0x44);
      *(uint *)(iVar10 + 8) = param_1[1] - *(int *)(iVar10 + 4);
      uVar4 = *(uint *)(uVar6 + 0x14);
      uVar8 = *(int *)(uVar6 + 0x1c) - 1U & uVar8 + 1;
    }
    while (uVar1 < uVar4) {
      iVar10 = uVar8 * 0x18 + *(int *)(uVar6 + 0x44);
      iVar3 = *(int *)(iVar10 + 0xc);
      *(undefined4 *)(iVar10 + 0xc) = 0;
      (**(code **)(iVar3 + 8))(uVar6);
      uVar4 = *(int *)(uVar6 + 0x14) - 1;
      *(uint *)(uVar6 + 0x14) = uVar4;
      uVar8 = uVar8 + 1 & *(int *)(uVar6 + 0x1c) - 1U;
    }
    return;
  }
  uVar4 = param_1[2];
  if (uVar4 == 0) {
    return;
  }
  uVar8 = param_1[1];
  if (uVar4 <= param_2) {
    param_2 = uVar4;
  }
  if ((int)(uVar6 << 0x1d) < 0) {
    uVar1 = param_1[3];
    uVar6 = uVar1;
    if (param_2 != 0) {
      iVar10 = 0;
      uVar4 = param_2;
      uVar9 = uVar1;
LAB_c05391ac:
      do {
        uVar7 = *(int *)(iVar10 * 0xc + uVar9 + 4) - uVar8;
        if (uVar4 <= uVar7) {
          uVar7 = uVar4;
        }
        uVar6 = uVar9;
        if (uVar4 < uVar7) {
          if (DAT_c08347d4 == '\0') {
            DAT_c08347d4 = '\x01';
            warn_slowpath_fmt("include/linux/bvec.h",0x49,
                              "Attempted to advance past end of bvec iter\n");
            uVar6 = param_1[3];
          }
        }
        else if (uVar7 == 0) goto LAB_c05391ac;
        do {
          iVar3 = iVar10 * 0xc;
          uVar2 = uVar4;
          if (uVar7 <= uVar4) {
            uVar2 = uVar7;
          }
          uVar5 = *(uint *)(uVar9 + iVar3 + 4);
          uVar11 = uVar5 - uVar8;
          if (uVar11 <= uVar2) {
            uVar2 = uVar11;
          }
          uVar8 = uVar8 + uVar2;
          uVar7 = uVar7 - uVar2;
          uVar4 = uVar4 - uVar2;
          if (uVar5 == uVar8) {
            iVar10 = iVar10 + 1;
            iVar3 = iVar3 + 0xc;
            uVar8 = 0;
          }
        } while (uVar7 != 0);
        uVar9 = uVar6;
      } while (uVar4 != 0);
      uVar4 = param_1[2];
      uVar6 = iVar3 + uVar6;
    }
    param_1[3] = uVar6;
    param_1[4] = param_1[4] + ((int)(uVar6 - uVar1) >> 2) * 0x55555555;
  }
  else {
    uVar2 = param_1[3];
    uVar9 = *(uint *)(uVar2 + 4);
    uVar7 = uVar9 - uVar8;
    uVar1 = uVar2;
    if ((uVar6 & 2) == 0) {
      if (param_2 <= uVar7) {
        uVar7 = param_2;
      }
      uVar6 = param_2;
      if (uVar7 != 0) {
        uVar8 = uVar8 + uVar7;
        uVar6 = param_2 - uVar7;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - uVar8) {
        do {
          uVar9 = *(uint *)(uVar1 + 0xc);
          uVar1 = uVar1 + 8;
          uVar8 = uVar6;
          if (uVar9 <= uVar6) {
            uVar8 = uVar9;
          }
        } while (uVar8 == 0);
      }
    }
    else {
      if (param_2 <= uVar7) {
        uVar7 = param_2;
      }
      uVar6 = param_2;
      if (uVar7 != 0) {
        uVar8 = uVar8 + uVar7;
        uVar6 = param_2 - uVar7;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - uVar8) {
        do {
          uVar9 = *(uint *)(uVar1 + 0xc);
          uVar1 = uVar1 + 8;
          uVar8 = uVar9;
          if (uVar6 <= uVar9) {
            uVar8 = uVar6;
          }
        } while (uVar8 == 0);
      }
    }
    if (uVar8 == uVar9) {
      uVar1 = uVar1 + 8;
    }
    param_1[3] = uVar1;
    if (uVar8 == uVar9) {
      uVar8 = 0;
    }
    param_1[4] = param_1[4] - ((int)(uVar1 - uVar2) >> 3);
  }
  param_1[1] = uVar8;
  param_1[2] = uVar4 - param_2;
  return;
}
