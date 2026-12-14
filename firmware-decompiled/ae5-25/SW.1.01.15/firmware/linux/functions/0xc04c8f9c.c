// 功能：注销 tty 驱动的 /proc 条目：若 driver+0x5c 保存了 proc_dir_entry，则以其名（entry+0x55）和 proc_tty_drivers 目录调用 remove_proc_entry 移除，并把 +0x5c 清零。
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
