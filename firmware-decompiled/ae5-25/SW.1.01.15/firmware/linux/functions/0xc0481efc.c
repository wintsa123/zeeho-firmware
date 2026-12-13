// 功能：判断是否为 vma_temporary_stack。
// 名称：is_vma_temporary_stack
// 地址：0xc0481efc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool is_vma_temporary_stack(int param_1)

{
  return (*(uint *)(param_1 + 0x28) & 0x100) != 0 &&
         (*(uint *)(param_1 + 0x28) & 0x18000) == 0x18000;
}
