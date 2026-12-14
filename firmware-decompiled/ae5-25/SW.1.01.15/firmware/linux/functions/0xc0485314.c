// 功能：reserved 区域迭代辅助：仅当传入的 64 位索引为 0 时读取 memblock.reserved 的第一个 region，输出其起始与结束地址并把索引置为 1；其他索引则置为 0xffffffffffffffff 结束迭代。
// 名称：__next_reserved_mem_region
// 地址：0xc0485314
// 组件：Linux
// 反编译器：Ghidra 12.2

void __next_reserved_mem_region(uint *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (param_1[1] != 0 || *param_1 != 0) {
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
    return;
  }
  iVar3 = *param_1 * 0xc;
  iVar1 = *(int *)(&DAT_c084256c + iVar3);
  iVar3 = *(int *)(&DAT_c0842570 + iVar3);
  if (param_2 != (int *)0x0) {
    *param_2 = iVar1;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar1 + iVar3 + -1;
  }
  uVar2 = *param_1;
  *param_1 = uVar2 + 1;
  param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar2);
  return;
}
