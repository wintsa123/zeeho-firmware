// 功能：功能未能确认；可见对 __init_rwsem 的调用。
// 名称：anon_vma_ctor
// 地址：0xc0481520
// 组件：Linux
// 反编译器：Ghidra 12.2

void anon_vma_ctor(int param_1)

{
  __init_rwsem(param_1 + 4,"&anon_vma->rwsem",&DAT_c0842514);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}
