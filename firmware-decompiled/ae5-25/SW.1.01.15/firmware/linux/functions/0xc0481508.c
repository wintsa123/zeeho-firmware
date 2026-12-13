// 功能：功能未能确认。
// 名称：invalid_migration_vma
// 地址：0xc0481508
// 组件：Linux
// 反编译器：Ghidra 12.2

bool invalid_migration_vma(int param_1)

{
  return (*(uint *)(param_1 + 0x28) & 0x100) != 0 &&
         (*(uint *)(param_1 + 0x28) & 0x18000) == 0x18000;
}
