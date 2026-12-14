// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_00024ab8、FUN_000248d0，操作全局量 DAT_000842d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024944
// 地址：0x24944
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00024944(byte *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte *__s1;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;

  uVar7 = *(uint *)(param_1 + 4);
  uVar6 = *(uint *)(param_2 + 4);
  uVar8 = uVar7 | uVar6;
  if ((uVar8 & 0x400) == 0) {
    bVar1 = *param_1;
    bVar2 = *param_2;
    if (bVar1 == bVar2) {
      if (((bVar1 & 0xfd) != 0x98) && (__s1 = *(byte **)(param_1 + 8), __s1 != (byte *)0x0)) {
        if (bVar1 == 0x97) {
          pbVar9 = *(byte **)(param_2 + 8);
          uVar5 = (uint)*__s1;
          if ((&DAT_000842d0)[uVar5] != (&DAT_000842d0)[*pbVar9]) {
            return 2;
          }
          while (uVar5 != 0) {
            __s1 = __s1 + 1;
            uVar5 = (uint)*__s1;
            pbVar9 = pbVar9 + 1;
            if ((&DAT_000842d0)[uVar5] != (&DAT_000842d0)[*pbVar9]) {
              return 2;
            }
          }
        }
        else {
          iVar3 = strcmp((char *)__s1,*(char **)(param_2 + 8));
          if (iVar3 != 0) {
            if (bVar1 == 0x35) {
              return 1;
            }
            return 2;
          }
        }
      }
      if (((uVar7 ^ uVar6) & 0x10) == 0) {
        if ((uVar8 & 0x4000) == 0) {
          if ((uVar8 & 0x800) != 0) {
            return 2;
          }
          iVar3 = FUN_00024ab8(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0xc),param_3
                              );
          if (iVar3 != 0) {
            return 2;
          }
          iVar3 = FUN_00024ab8(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_2 + 0x10),
                               param_3);
          if (iVar3 != 0) {
            return 2;
          }
          iVar3 = FUN_000248d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 0x14),
                               param_3);
          if (iVar3 != 0) {
            return 2;
          }
          uVar4 = 0;
          if (((uint)(bVar1 != 0x61) & (uVar8 ^ 0x2000) >> 0xd) != 0) {
            if (*(short *)(param_1 + 0x20) != *(short *)(param_2 + 0x20)) {
              return 2;
            }
            if (*(uint *)(param_1 + 0x1c) != *(uint *)(param_2 + 0x1c)) {
              uVar6 = ~*(uint *)(param_2 + 0x1c) >> 0x1f;
              if (param_3 != *(uint *)(param_1 + 0x1c)) {
                uVar6 = 1;
              }
              if (uVar6 != 0) {
                uVar4 = 2;
              }
            }
          }
        }
        else {
          uVar4 = 0;
        }
        return uVar4;
      }
    }
    else {
      if ((bVar1 == 0x35) && (iVar3 = FUN_00024ab8(*(undefined4 *)(param_1 + 0xc)), iVar3 < 2)) {
        return 1;
      }
      if (bVar2 == 0x35) {
        iVar3 = FUN_00024ab8(param_1,*(undefined4 *)(param_2 + 0xc),param_3);
        if (iVar3 < 2) {
          uVar4 = 1;
        }
        else {
          uVar4 = 2;
        }
        return uVar4;
      }
    }
  }
  else if ((int)((uVar7 & uVar6) << 0x15) < 0) {
    if (*(int *)(param_1 + 8) == *(int *)(param_2 + 8)) {
      return 0;
    }
    return 2;
  }
  return 2;
}
