// 功能：按端序标志转换 tnode 数组：dev+0xf0 置位时，对 tnode 数据区中的每个 32 位字做字节序交换。
// 名称：yaffs2_do_endian_tnode
// 地址：0xc04f81f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs2_do_endian_tnode(int param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  if ((*(int *)(param_1 + 0xf0) != 0) && (uVar3 = *(uint *)(param_1 + 0xd4) >> 2, uVar3 != 0)) {
    puVar1 = param_2;
    do {
      uVar4 = *puVar1;
      puVar2 = puVar1 + 1;
      *puVar1 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
      puVar1 = puVar2;
    } while (param_2 + uVar3 != puVar2);
  }
  return;
}
