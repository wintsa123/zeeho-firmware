// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x154、0x15c。
// 名称：FUN_000827d4
// 地址：0x827d4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000827d4(int param_1)

{
  ushort uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;

  iVar8 = *(int *)(param_1 + 0x164);
  uVar10 = *(uint *)(param_1 + 0x80);
  puVar5 = *(ushort **)(param_1 + 0x154);
  puVar2 = (uint *)**(undefined4 **)(param_1 + 0x15c);
  if (iVar8 == 1) {
    puVar3 = puVar2;
    puVar6 = puVar5;
    if ((int)puVar2 << 0x1e < 0) {
      puVar3 = (uint *)((int)puVar2 + 2);
      uVar1 = (ushort)*puVar2;
      uVar10 = uVar10 - 1;
      puVar5[3] = (uVar1 & 0xf) << 4 | uVar1 & 0xf;
      puVar5[1] = (ushort)(((int)(uint)uVar1 >> 8) << 4) & 0xff | uVar1 >> 8 & 0xf;
      puVar5[2] = uVar1 >> 0xc | (uVar1 >> 0xc) << 4;
      puVar6 = puVar5 + 4;
      *puVar5 = uVar1 & 0xf0 | (ushort)((uVar1 & 0xff) >> 4);
    }
    iVar8 = (int)uVar10 >> 1;
    puVar2 = puVar3;
    if (iVar8 != 0) {
      puVar2 = puVar3 + iVar8;
      puVar5 = puVar6;
      do {
        puVar4 = puVar3 + 1;
        uVar7 = *puVar3;
        uVar9 = (uVar7 & 0xfffffff) >> 0xc;
        puVar5[3] = (ushort)((uVar7 & 0xffff) << 4) & 0xff | (ushort)uVar7 & 0xf;
        *puVar5 = (ushort)uVar7 & 0xf0 | (ushort)((uVar7 & 0xff) >> 4);
        puVar5[2] = (ushort)(uVar9 << 4) & 0xff | (ushort)uVar9 & 0xf;
        uVar1 = (ushort)(uVar7 >> 0x10);
        puVar5[1] = (ushort)(((uVar7 & 0xffffff) >> 8) << 4) & 0xff |
                    (ushort)((uVar7 & 0xffffff) >> 8) & 0xf;
        puVar5[7] = (ushort)((uVar7 >> 0x10) << 4) & 0xff | uVar1 & 0xf;
        puVar5[5] = (ushort)((uVar7 >> 0x18) << 4) & 0xff | (byte)(uVar7 >> 0x18) & 0xf;
        puVar5[6] = uVar1 >> 0xc | (ushort)((uVar7 >> 0x1c) << 4);
        puVar5[4] = uVar1 >> 4 & 0xf | (ushort)((uVar7 >> 0x14) << 4) & 0xff;
        puVar3 = puVar4;
        puVar5 = puVar5 + 8;
      } while (puVar2 != puVar4);
      puVar6 = puVar6 + iVar8 * 8;
    }
    if ((uVar10 & 1) != 0) {
      uVar1 = (ushort)*puVar2;
      puVar6[1] = (ushort)(((int)(uint)uVar1 >> 8) << 4) & 0xff | uVar1 >> 8 & 0xf;
      puVar6[3] = (uVar1 & 0xf) << 4 | uVar1 & 0xf;
      puVar6[2] = uVar1 >> 0xc | (uVar1 >> 0xc) << 4;
      *puVar6 = uVar1 & 0xf0 | (ushort)((uVar1 & 0xff) >> 4);
      return;
    }
  }
  else if (uVar10 != 0) {
    do {
      uVar1 = (ushort)*puVar2;
      uVar10 = uVar10 - 1;
      puVar2 = (uint *)((int)puVar2 + iVar8 * 2);
      puVar5[3] = (uVar1 & 0xf) << 4 | uVar1 & 0xf;
      puVar5[1] = (ushort)(((int)(uint)uVar1 >> 8) << 4) & 0xff | uVar1 >> 8 & 0xf;
      puVar5[2] = uVar1 >> 0xc | (uVar1 >> 0xc) << 4;
      *puVar5 = uVar1 & 0xf0 | (ushort)((uVar1 & 0xff) >> 4);
      puVar5 = puVar5 + 4;
    } while (uVar10 != 0);
  }
  return;
}
