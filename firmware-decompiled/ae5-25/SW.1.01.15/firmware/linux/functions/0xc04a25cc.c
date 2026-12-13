// 功能：功能未能确认；可见对 __memzero、__init_rwsem 的调用。
// 名称：address_space_init_once
// 地址：0xc04a25cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void address_space_init_once(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __memzero(param_1,0x44,param_3,param_4,param_4);
  *(undefined4 *)(param_1 + 4) = 0x2180020;
  *(undefined4 *)(param_1 + 8) = 0;
  __init_rwsem(param_1 + 0x14,"&mapping->i_mmap_rwsem",&DAT_c084484c);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(int *)(param_1 + 0x38) = param_1 + 0x38;
  *(int *)(param_1 + 0x3c) = param_1 + 0x38;
  return;
}
