// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80、DAT_000ab5ce，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036774
// 地址：0x36774
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00036774(int param_1,int param_2)

{
  ushort *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  byte *pbVar9;
  int iVar10;

  iVar3 = DAT_000d9a80;
  piVar2 = (int *)(DAT_000d9a80 + -0x44);
  puVar8 = (uint *)(DAT_000d9a80 + 0x1ea0);
  uVar5 = *puVar8;
  *puVar8 = uVar5 + 1;
  *(char *)(*piVar2 + uVar5) = (char)param_2;
  if (param_1 == 0) {
    iVar4 = iVar3 + param_2 * 4;
    *(short *)(iVar4 + 0x484) = *(short *)(iVar4 + 0x484) + 1;
  }
  else {
    iVar10 = *(int *)(iVar3 + -0x40);
    param_1 = param_1 + -1;
    iVar4 = iVar3 + (uint)*(byte *)(param_2 + iVar3 + 0x16b1) * 4;
    *(short *)(iVar4 + 0x888) = *(short *)(iVar4 + 0x888) + 1;
    if (param_1 < 0x100) {
      iVar7 = 0x17b1;
      iVar4 = param_1;
    }
    else {
      iVar7 = 0x18b1;
      iVar4 = param_1 >> 7;
    }
    iVar4 = iVar3 + (uint)*(byte *)(iVar3 + iVar4 + iVar7) * 4;
    *(short *)(iVar4 + 0xd78) = *(short *)(iVar4 + 0xd78) + 1;
    iVar4 = *(int *)(iVar3 + 0x1ea4);
    *(int *)(iVar3 + 0x1ea4) = iVar4 + 1;
    *(short *)(iVar10 + iVar4 * 2) = (short)param_1;
    *(byte *)(iVar3 + 0x1eac) = *(byte *)(iVar3 + 0x1eac) | *(byte *)(iVar3 + 0x1ead);
  }
  *(char *)(iVar3 + 0x1ead) = *(char *)(iVar3 + 0x1ead) << 1;
  uVar5 = *puVar8;
  if ((uVar5 & 7) == 0) {
    iVar4 = *(int *)(iVar3 + 0x1ea8);
    *(int *)(iVar3 + 0x1ea8) = iVar4 + 1;
    *(undefined1 *)(iVar4 + iVar3 + 0x1aa0) = *(undefined1 *)(iVar3 + 0x1eac);
    *(undefined2 *)(iVar3 + 0x1eac) = 0x100;
  }
  if ((uVar5 & 0xfff) == 0) {
    uVar6 = uVar5 << 3;
    iVar4 = iVar3;
    pbVar9 = &DAT_000ab5ce;
    do {
      puVar1 = (ushort *)(iVar4 + 0xd78);
      iVar4 = iVar4 + 4;
      uVar6 = (*pbVar9 + 5) * (uint)*puVar1 + uVar6;
      pbVar9 = pbVar9 + 1;
    } while (iVar4 != iVar3 + 0x78);
    if ((*(uint *)(iVar3 + 0x1ea4) < uVar5 >> 1) &&
       (uVar6 >> 3 < (uint)(*(int *)(iVar3 + -0x20) - *(int *)(iVar3 + -0x2c)) >> 1)) {
      return true;
    }
  }
  if (uVar5 == 0x1fff) {
    return true;
  }
  return *(int *)(iVar3 + 0x1ea4) == 0x2000;
}
