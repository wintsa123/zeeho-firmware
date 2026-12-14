// 功能：按 vm_flags 位判断 VMA 是否属于不可迁移的特殊映射：要求同时置位 0x100 与 0x18000 组合，满足返回 true，供迁移/页表修改路径跳过该 VMA。
// 名称：invalid_migration_vma
// 地址：0xc0481508
// 组件：Linux
// 反编译器：Ghidra 12.2

bool invalid_migration_vma(int param_1)

{
  return (*(uint *)(param_1 + 0x28) & 0x100) != 0 &&
         (*(uint *)(param_1 + 0x28) & 0x18000) == 0x18000;
}
