// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x15c、0x11c、0x164。
// 名称：FUN_000804e0
// 地址：0x804e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000804e0(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;

  iVar5 = *(int *)(param_1 + 0x80);
  puVar6 = (ushort *)**(undefined4 **)(param_1 + 0x15c);
  uVar7 = *(uint *)(param_1 + 0x11c);
  iVar3 = *(int *)(param_1 + 0x164);
  if (iVar5 != 0) {
    puVar2 = *(ushort **)(param_1 + 0x154);
    do {
      uVar1 = *puVar6;
      uVar4 = (uint)uVar1;
      puVar6 = puVar6 + iVar3;
      if ((uVar4 & 0x7fff) == (uVar7 & 0xffff)) {
        puVar2[3] = 0xf000;
      }
      else {
        puVar2[2] = uVar1 >> 7 & 0xf8 | (ushort)((uVar4 & 0x7fff) >> 0xc);
        puVar2[1] = uVar1 >> 2 & 0xf8 | (ushort)((uVar4 & 0x3ff) >> 7);
        *puVar2 = (ushort)((uVar4 & 0x1f) >> 2) | (ushort)((uVar4 & 0x1f) << 3);
        puVar2[3] = 0xff;
      }
      iVar5 = iVar5 + -1;
      puVar2 = puVar2 + 4;
    } while (iVar5 != 0);
  }
  return;
}
