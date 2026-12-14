// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bc2f8，操作全局量 DAT_00a5c4c0、DAT_00a5c740，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001bd600
// 地址：0x1bd600
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_001bd600(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  sbyte sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  iVar9 = *(int *)(param_1 + 0x88);
  uVar8 = *(uint *)(iVar9 + 0xe4) -
          (uint)(byte)(&DAT_00a5c4c0)
                      [(uint)*(byte *)(iVar9 + 0xd) + (*(uint *)(iVar9 + 0xe4) & 0xc0) * 2];
  uVar12 = uVar8 * 0x20000;
  iVar4 = uVar12 - *(int *)(iVar9 + 0xe0);
  uVar5 = iVar4 >> 0x1f;
  uVar11 = *(byte *)(iVar9 + 0xd) ^ uVar5;
  uVar10 = (uint)(byte)(&DAT_00a5c4c0)
                       [(uint)*(byte *)(iVar9 + 0xd) + (*(uint *)(iVar9 + 0xe4) & 0xc0) * 2];
  if (-1 < iVar4) {
    uVar10 = uVar8;
  }
  iVar4 = *(int *)(iVar9 + 0xe0) - (uVar12 & uVar5);
  *(uint *)(iVar9 + 0xe4) = uVar10;
  *(int *)(iVar9 + 0xe0) = iVar4;
  *(undefined1 *)(iVar9 + 0xd) = (&DAT_00a5c740)[uVar11];
  sVar3 = (&DAT_00a5c2c0)[uVar10];
  uVar5 = iVar4 << sVar3;
  *(uint *)(iVar9 + 0xe0) = uVar5;
  *(uint *)(iVar9 + 0xe4) = uVar10 << sVar3;
  if ((uVar5 & 0xffff) == 0) {
    pbVar7 = *(byte **)(iVar9 + 0xf0);
    *(uint *)(iVar9 + 0xe0) =
         uVar5 + ((uint)pbVar7[1] * 2 + (uint)*pbVar7 * 0x200 + -0xffff <<
                 (7 - (byte)(&DAT_00a5c2c0)[(int)(uVar5 - 1 ^ uVar5) >> 0xf] & 0xff));
    if (pbVar7 < *(byte **)(iVar9 + 0xf4)) {
      *(byte **)(iVar9 + 0xf0) = pbVar7 + 2;
    }
  }
  if ((uVar11 & 1) != 0) {
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 0xb4) + 0x3308) == param_2) {
    iVar4 = *(int *)(param_1 + 0x88);
    if (*(int *)(iVar4 + 0x7a0c) != 1) {
      iVar4 = FUN_001bc2f8(iVar4 + 0xe0,iVar4 + 0xe);
      if (iVar4 != 0) goto LAB_001bd6a2;
      if (param_2 == 3) {
        return 2;
      }
      iVar4 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,*(int *)(param_1 + 0x88) + 0xf);
      if (iVar4 != 0) {
        return 2;
      }
    }
    uVar6 = 3;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x88) + 0xe;
    iVar4 = *(int *)(param_1 + 0x88) + 0xe0;
    if (*(char *)(*(int *)(param_1 + 0xb4) + 0x328c) == '\0') {
      iVar4 = FUN_001bc2f8(iVar4,iVar9);
      if (iVar4 == 0) {
        return 2;
      }
    }
    else {
      iVar4 = FUN_001bc2f8(iVar4,iVar9);
      if (iVar4 == 0) {
        iVar4 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,*(int *)(param_1 + 0x88) + 0x10);
        if (iVar4 != 0) {
          return 2;
        }
        iVar4 = *(int *)(param_1 + 0x88);
        uVar10 = *(int *)(iVar4 + 0xe0) * 2;
        *(uint *)(iVar4 + 0xe0) = uVar10;
        if ((uVar10 & 0xffff) == 0) {
          pbVar7 = *(byte **)(iVar4 + 0xf0);
          bVar1 = pbVar7[1];
          bVar2 = *pbVar7;
          if (pbVar7 < *(byte **)(iVar4 + 0xf4)) {
            *(byte **)(iVar4 + 0xf0) = pbVar7 + 2;
          }
          uVar10 = (uVar10 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
          *(uint *)(iVar4 + 0xe0) = uVar10;
        }
        if ((int)uVar10 < *(int *)(iVar4 + 0xe4) * 0x20000) {
          return 6;
        }
        *(uint *)(iVar4 + 0xe0) = uVar10 + *(int *)(iVar4 + 0xe4) * -0x20000;
        return 7;
      }
      iVar4 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,*(int *)(param_1 + 0x88) + 0x10);
      if (iVar4 == 0) {
        iVar4 = *(int *)(param_1 + 0x88);
        uVar10 = *(int *)(iVar4 + 0xe0) * 2;
        *(uint *)(iVar4 + 0xe0) = uVar10;
        if ((uVar10 & 0xffff) == 0) {
          pbVar7 = *(byte **)(iVar4 + 0xf0);
          bVar1 = pbVar7[1];
          bVar2 = *pbVar7;
          if (pbVar7 < *(byte **)(iVar4 + 0xf4)) {
            *(byte **)(iVar4 + 0xf0) = pbVar7 + 2;
          }
          uVar10 = (uVar10 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
          *(uint *)(iVar4 + 0xe0) = uVar10;
        }
        if ((int)uVar10 < *(int *)(iVar4 + 0xe4) * 0x20000) {
          return 4;
        }
        *(uint *)(iVar4 + 0xe0) = uVar10 + *(int *)(iVar4 + 0xe4) * -0x20000;
        return 5;
      }
    }
LAB_001bd6a2:
    uVar6 = 1;
  }
  return uVar6;
}
