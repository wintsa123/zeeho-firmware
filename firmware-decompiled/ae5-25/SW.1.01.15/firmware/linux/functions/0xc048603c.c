// 功能：判断 [base,size) 是否与 memblock.reserved 任一区域重叠：调用 memblock_overlaps_region(&memblock.reserved, base, size) 返回结果。
// 名称：memblock_is_region_reserved
// 地址：0xc048603c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0486080) */

bool memblock_is_region_reserved(uint param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (~param_1 <= param_2) {
    param_2 = ~param_1;
  }
  puVar2 = (uint *)&DAT_c084256c;
  iVar3 = 0;
  while( true ) {
    uVar4 = *puVar2;
    puVar1 = puVar2 + 1;
    puVar2 = puVar2 + 3;
    if ((param_1 < *puVar1 + uVar4) && (uVar4 < param_2 + param_1)) break;
    iVar3 = iVar3 + 1;
    if (iVar3 == 1) {
      return false;
    }
  }
  return iVar3 == 0;
}
