// 功能：计算 ELF 所有 PT_LOAD 段整体映射跨度：遍历 param_2 个程序头（步长 0x20），记录首个和最后一个 p_type==PT_LOAD(1) 的索引；没有 PT_LOAD 返回 0；否则返回最后一个 PT_LOAD 的 p_vaddr+p_memsz（偏移 +8 与 +0x14）减去首个 PT_LOAD 页对齐 p_vaddr（+8 & 0xfffff000）
// 名称：total_mapping_size
// 地址：0xc04c0ad0
// 组件：Linux
// 反编译器：Ghidra 12.2

int total_mapping_size(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
    return 0;
  }
  iVar3 = -1;
  iVar1 = 0;
  iVar2 = -1;
  do {
    if ((*(int *)(param_1 + iVar1 * 0x20) == 1) && (iVar3 = iVar1, iVar2 == -1)) {
      iVar2 = iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (param_2 != iVar1);
  if (iVar2 == -1) {
    iVar2 = 0;
  }
  else {
    iVar3 = param_1 + iVar3 * 0x20;
    iVar2 = (*(int *)(iVar3 + 8) + *(int *)(iVar3 + 0x14)) -
            (*(uint *)(param_1 + iVar2 * 0x20 + 8) & 0xfffff000);
  }
  return iVar2;
}
