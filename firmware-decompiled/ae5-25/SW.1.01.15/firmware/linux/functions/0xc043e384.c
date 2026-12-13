// 功能：显示 regs_print_info。
// 名称：show_regs_print_info
// 地址：0xc043e384
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_regs_print_info(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_88 [128];

  dump_stack_print_info();
  iVar1 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
  printk("%stask: %p task.stack: %p\n",param_1,iVar1,*(undefined4 *)(iVar1 + 4));
  return;
}
