// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_0001fda0、FUN_000311a8、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000312a8
// 地址：0x312a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_000312a8(double *param_1,double *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  size_t __n;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  size_t sVar10;

  uVar2 = *(ushort *)(param_1 + 1);
  uVar1 = *(ushort *)(param_2 + 1);
  uVar9 = (uint)uVar1;
  uVar3 = uVar2 | uVar1;
  if ((int)((uint)uVar3 << 0x1f) < 0) {
    return (uVar9 & 1) - (uVar2 & 1);
  }
  if ((uVar3 & 0xc) != 0) {
    if ((int)((uint)(uVar2 & uVar1) << 0x1d) < 0) {
      uVar6 = *(uint *)param_1;
      uVar8 = *(uint *)((int)param_1 + 4);
      uVar9 = *(uint *)param_2;
      uVar5 = *(uint *)((int)param_2 + 4);
      if ((int)((uVar8 - uVar5) - (uint)(uVar6 < uVar9)) < 0 ==
          (SBORROW4(uVar8,uVar5) != SBORROW4(uVar8 - uVar5,(uint)(uVar6 < uVar9)))) {
        return (uint)((int)((uVar5 - uVar8) - (uint)(uVar9 < uVar6)) < 0 !=
                     (SBORROW4(uVar5,uVar8) != SBORROW4(uVar5 - uVar8,(uint)(uVar9 < uVar6))));
      }
    }
    else if ((int)((uint)(uVar2 & uVar1) << 0x1c) < 0) {
      if (*param_2 <= *param_1) {
        if (*param_1 == *param_2) {
          return 0;
        }
        return 1;
      }
    }
    else if ((uVar2 & 4) == 0) {
      if ((uVar2 & 8) == 0) {
        return 1;
      }
      if ((int)(uVar9 << 0x1d) < 0) {
        if (-9.223372036854776e+18 <= *param_1) {
          if (9.223372036854776e+18 < *param_1) {
            return 1;
          }
          iVar4 = FUN_0001fda0(*(uint *)param_2,*(uint *)((int)param_2 + 4));
          return -iVar4;
        }
      }
    }
    else if ((int)(uVar9 << 0x1c) < 0) {
      if (*param_2 < -9.223372036854776e+18) {
        return 1;
      }
      if (*param_2 <= 9.223372036854776e+18) {
        uVar9 = FUN_0001fda0(*(uint *)param_1,*(uint *)((int)param_1 + 4));
        return uVar9;
      }
    }
    return 0xffffffff;
  }
  if ((int)((uint)uVar3 << 0x1e) < 0) {
    if ((uVar2 & 2) == 0) {
      return 1;
    }
    if (-1 < (int)(uVar9 << 0x1e)) {
      return 0xffffffff;
    }
    if (param_3 != 0) {
      uVar9 = FUN_000311a8();
      return uVar9;
    }
  }
  uVar1 = *(ushort *)(param_1 + 1);
  sVar10 = *(size_t *)((int)param_1 + 0xc);
  uVar9 = *(uint *)((int)param_2 + 0xc);
  if (-1 < (int)((uint)(uVar1 | *(ushort *)(param_2 + 1)) << 0x11)) {
    __n = sVar10;
    if ((int)uVar9 <= (int)sVar10) {
      __n = uVar9;
    }
    uVar5 = memcmp(*(void **)(param_1 + 2),*(void **)(param_2 + 2),__n);
    if (uVar5 == 0) {
      return sVar10 - uVar9;
    }
    return uVar5;
  }
  if ((int)((uint)(*(ushort *)(param_2 + 1) & uVar1) << 0x11) < 0) {
    return *(uint *)param_1 - *(uint *)param_2;
  }
  if ((int)((uint)uVar1 << 0x11) < 0) {
    if (0 < (int)uVar9) {
      pcVar7 = (char *)(*(uint *)(param_2 + 2) - 1);
      do {
        pcVar7 = pcVar7 + 1;
        if (*pcVar7 != '\0') {
          return 0xffffffff;
        }
      } while ((char *)(*(uint *)(param_2 + 2) + uVar9 + -1) != pcVar7);
    }
    return *(uint *)param_1 - uVar9;
  }
  if (0 < (int)sVar10) {
    pcVar7 = (char *)(*(uint *)(param_1 + 2) - 1);
    do {
      pcVar7 = pcVar7 + 1;
      if (*pcVar7 != '\0') {
        return 1;
      }
    } while (pcVar7 != (char *)(*(uint *)(param_1 + 2) + sVar10 + -1));
  }
  return sVar10 - *(uint *)param_2;
}
