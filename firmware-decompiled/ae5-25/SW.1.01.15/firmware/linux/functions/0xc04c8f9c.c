// 功能：功能未能确认；可见对 remove_proc_entry 的调用。
// 名称：proc_tty_unregister_driver
// 地址：0xc04c8f9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void proc_tty_unregister_driver(int param_1)

{
  if (*(int *)(param_1 + 0x5c) != 0) {
    remove_proc_entry(*(int *)(param_1 + 0x5c) + 0x55,_DAT_c0844bc4);
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return;
}
