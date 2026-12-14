// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x154、0x15c。
// 名称：FUN_0007eef0
// 地址：0x7eef0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0007eef0(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;

  iVar8 = *(int *)(param_1 + 0x164);
  iVar4 = *(int *)(param_1 + 0x80);
  puVar9 = *(ushort **)(param_1 + 0x154);
  puVar5 = (uint *)**(undefined4 **)(param_1 + 0x15c);
  if (iVar8 == 1) {
    puVar6 = puVar5;
    puVar10 = puVar9;
    if ((int)puVar5 << 0x1e < 0) {
      puVar6 = (uint *)((int)puVar5 + 2);
      uVar2 = (ushort)*puVar5;
      uVar3 = (uint)uVar2;
      iVar4 = iVar4 + -1;
      puVar9[2] = uVar2 >> 7 & 0xf8 | (ushort)((uVar3 & 0x7fff) >> 0xc);
      puVar9[1] = uVar2 >> 2 & 0xf8 | (ushort)((uVar3 & 0x3ff) >> 7);
      if ((uVar2 & 0x8000) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0xff;
      }
      puVar9[3] = uVar2;
      puVar10 = puVar9 + 4;
      *puVar9 = (ushort)((uVar3 & 0x1f) >> 2) | (ushort)((uVar3 & 0x1f) << 3);
    }
    iVar8 = iVar4 >> 1;
    puVar5 = puVar6;
    if (iVar8 != 0) {
      puVar5 = puVar6 + iVar8;
      puVar9 = puVar10;
      do {
        puVar7 = puVar6 + 1;
        uVar3 = *puVar6;
        if ((uVar3 & 0x8000) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0xff;
        }
        *puVar9 = (ushort)(uVar3 << 3) & 0xff | (ushort)((uVar3 & 0x1f) >> 2);
        uVar1 = (ushort)(uVar3 >> 0x10);
        puVar9[3] = uVar2;
        puVar9[2] = (ushort)(uVar3 >> 7) & 0xf8 | (ushort)((uVar3 & 0x7fff) >> 0xc);
        if ((int)uVar3 < 0) {
          uVar2 = 0xff;
        }
        else {
          uVar2 = 0;
        }
        puVar9[1] = (ushort)(uVar3 >> 2) & 0xf8 | (ushort)((uVar3 & 0x3ff) >> 7);
        puVar9[6] = uVar1 >> 7 & 0xf8 | (uVar1 & 0x7fff) >> 0xc;
        puVar9[5] = uVar1 >> 2 & 0xf8 | (uVar1 & 0x3ff) >> 7;
        puVar9[4] = (uVar1 & 0x1f) >> 2 | (ushort)(uVar3 >> 0xd) & 0xf8;
        puVar9[7] = uVar2;
        puVar6 = puVar7;
        puVar9 = puVar9 + 8;
      } while (puVar5 != puVar7);
      puVar10 = puVar10 + iVar8 * 8;
    }
    if (iVar4 << 0x1f < 0) {
      uVar2 = (ushort)*puVar5;
      uVar3 = (uint)uVar2;
      *puVar10 = (uVar2 & 0x1f) << 3 | (ushort)((uVar3 & 0x1f) >> 2);
      if ((uVar2 & 0x8000) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0xff;
      }
      puVar10[2] = uVar2 >> 7 & 0xf8 | (ushort)((uVar3 & 0x7fff) >> 0xc);
      puVar10[1] = (ushort)((uVar3 & 0x3ff) >> 7) | uVar2 >> 2 & 0xf8;
      puVar10[3] = uVar1;
      return;
    }
  }
  else if (iVar4 != 0) {
    do {
      uVar2 = (ushort)*puVar5;
      uVar3 = (uint)uVar2;
      puVar5 = (uint *)((int)puVar5 + iVar8 * 2);
      if ((uVar2 & 0x8000) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0xff;
      }
      iVar4 = iVar4 + -1;
      *puVar9 = (uVar2 & 0x1f) << 3 | (ushort)((uVar3 & 0x1f) >> 2);
      puVar9[2] = uVar2 >> 7 & 0xf8 | (ushort)((uVar3 & 0x7fff) >> 0xc);
      puVar9[1] = (ushort)((uVar3 & 0x3ff) >> 7) | uVar2 >> 2 & 0xf8;
      puVar9[3] = uVar1;
      puVar9 = puVar9 + 4;
    } while (iVar4 != 0);
  }
  return;
}
