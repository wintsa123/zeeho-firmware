// 功能：功能未能确认；可见将 0x101 写入 param_1 偏移 0x10c 处的操作。
// 名称：regcache_mark_dirty
// 地址：0xc058e758
// 组件：Linux
// 反编译器：Ghidra 12.2

void regcache_mark_dirty(int param_1)

{
  (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
  *(undefined2 *)(param_1 + 0x10c) = 0x101;
                    /* WARNING: Could not recover jumptable at 0xc058e772. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
  return;
}
