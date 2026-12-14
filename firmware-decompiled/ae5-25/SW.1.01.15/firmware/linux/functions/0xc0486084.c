// 功能：裁剪 memory 区域到 [min_addr, max_addr]：按 alignment 对边界向下/向上对齐，遍历各 memory region，对超出范围的部分 memblock_remove_region 或在 region 内调整 base/size。
// 名称：memblock_trim_memory
// 地址：0xc0486084
// 组件：Linux
// 反编译器：Ghidra 12.2

void memblock_trim_memory(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  puVar2 = (uint *)&DAT_c0842b6c;
  do {
    while( true ) {
      uVar1 = *puVar2;
      uVar4 = (uVar1 - 1 | param_1 - 1U) + 1;
      uVar3 = puVar2[1] + uVar1 & -param_1;
      if (uVar1 != uVar4 || (puVar2[1] + uVar1 & ~-param_1) != 0) break;
LAB_c04860b8:
      puVar2 = puVar2 + 3;
      if ((uint *)0xc0842b77 < puVar2) {
        return;
      }
    }
    if (uVar4 < uVar3) {
      *puVar2 = uVar4;
      puVar2[1] = uVar3 - uVar4;
      goto LAB_c04860b8;
    }
    memblock_remove_region(&DAT_c0818e58,((int)(puVar2 + 0xfdef525) >> 2) * -0x55555555);
    if (&DAT_c0842b78 <= puVar2) {
      return;
    }
  } while( true );
}
