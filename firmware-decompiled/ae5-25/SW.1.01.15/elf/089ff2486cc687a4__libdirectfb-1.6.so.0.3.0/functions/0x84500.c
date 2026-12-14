// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x15c、0x11c。
// 名称：FUN_00084500
// 地址：0x84500
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00084500(int param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  iVar7 = *(int *)(param_1 + 0x164);
  puVar5 = (ushort *)**(undefined4 **)(param_1 + 0x15c);
  uVar8 = *(uint *)(param_1 + 0x11c);
  puVar3 = *(ushort **)(param_1 + 0x154);
  for (iVar6 = *(int *)(param_1 + 0x80); iVar6 != 0; iVar6 = iVar6 + -1) {
    bVar1 = *(byte *)((int)puVar5 + 1);
    uVar4 = *puVar5;
    uVar2 = *puVar5;
    if (*puVar5 == uVar8) {
      puVar3[3] = 0xf000;
    }
    else {
      puVar3[3] = (ushort)(byte)puVar5[1];
      puVar3[2] = bVar1 & 0xf8 | (ushort)(bVar1 >> 5);
      puVar3[1] = uVar2 >> 3 & 0xfc | (ushort)((bVar1 & 7) >> 1);
      *puVar3 = (ushort)(((byte)uVar4 & 0x1f) << 3) | (ushort)(((byte)uVar4 & 0x1f) >> 2);
    }
    puVar5 = (ushort *)((int)puVar5 + iVar7 * 3);
    puVar3 = puVar3 + 4;
  }
  return;
}
