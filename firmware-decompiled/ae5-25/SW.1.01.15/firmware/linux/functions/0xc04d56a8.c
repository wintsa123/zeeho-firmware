// 功能：功能未能确认；可见对 kfree、kill_litter_super 的调用。
// 名称：ramfs_kill_sb
// 地址：0xc04d56a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ramfs_kill_sb(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 600));
  kill_litter_super(param_1);
  return;
}
