// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：truncate_inode_pages_final
// 地址：0xc046d074
// 组件：Linux
// 反编译器：Ghidra 12.2

void truncate_inode_pages_final(int param_1,undefined4 param_2)

{
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x10;
  if (*(int *)(param_1 + 0x24) != 0 || *(int *)(param_1 + 0x20) != 0) {
    disableIRQinterrupts();
    enableIRQinterrupts();
  }
  truncate_inode_pages_range(param_1,param_2,0,0,0xffffffff,0xffffffff);
  return;
}
