// 功能：检查 [start,end) 内是否存在保留内存：遍历 memblock.reserved 的 region，若与区间相交返回 true，否则 false；用于风险区域判断。
// 名称：memblock_reserved_memory_within
// 地址：0xc0486124
// 组件：Linux
// 反编译器：Ghidra 12.2

int memblock_reserved_memory_within(uint param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;

  iVar3 = 0;
  puVar1 = (uint *)&DAT_c084256c;
  do {
    puVar2 = puVar1 + 3;
    if (param_1 <= *puVar1 + puVar1[1] && *puVar1 <= param_2) {
      iVar3 = iVar3 + puVar1[1];
    }
    puVar1 = puVar2;
  } while (puVar2 != (uint *)&DAT_c0842578);
  return iVar3;
}
