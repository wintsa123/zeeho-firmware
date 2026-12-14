// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e867f4，包含循环遍历，读写参数对象字段，使用常量 0x80000000。
// 名称：FUN_ram_02d34786
// 地址：0x2d34786
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d34786(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = 0;
  for (uVar2 = *(uint *)(param_1 + 0x1c); (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
    iVar1 = iVar1 + 1;
  }
  uVar2 = *(uint *)(param_1 + 0x1c) >> (0x10U - iVar1 & 0x1f);
  iVar3 = (uVar2 >> 0xc) - 8;
  return ((*(int *)(param_1 + 0x14) * 8 + (0x20 - iVar1) * -8) - iVar3) -
         (uint)(*(uint *)(&DAT_ram_02e867f4 + iVar3 * 4) < uVar2);
}
