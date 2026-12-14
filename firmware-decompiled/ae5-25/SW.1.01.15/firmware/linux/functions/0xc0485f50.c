// 功能：判断物理地址是否位于 memblock.memory：用 memblock_search 在 memory region 数组中查找并返回是否命中。
// 名称：memblock_is_memory
// 地址：0xc0485f50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 memblock_is_memory(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  uVar1 = 1;
  do {
    while( true ) {
      uVar2 = uVar3 + uVar1 >> 1;
      if (*(uint *)(&DAT_c0842b6c + uVar2 * 0xc) <= param_1) break;
      uVar1 = uVar2;
      if (uVar2 <= uVar3) {
        return 0;
      }
    }
    uVar3 = uVar2 + 1;
    if (param_1 < *(uint *)(&DAT_c0842b6c + uVar2 * 0xc) + *(int *)(&DAT_c0842b70 + uVar2 * 0xc)) {
      return 1;
    }
  } while (uVar3 < uVar1);
  return 0;
}
