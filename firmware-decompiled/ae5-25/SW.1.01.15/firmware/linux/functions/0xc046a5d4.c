// 功能：根据全局 dirty 阈值设置写回限流：计算 task_ratelimit 并写入限流参数全局变量。
// 名称：writeback_set_ratelimit
// 地址：0xc046a5d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void writeback_set_ratelimit(void)

{
  undefined1 auStack_10 [4];
  uint auStack_c [2];

  global_dirty_limits(auStack_10,auStack_c);
  _DAT_c0842378 = auStack_c[0];
  if (auStack_c[0] < 0x200) {
    DAT_c081883c = 0x10;
  }
  else {
    DAT_c081883c = auStack_c[0] >> 5;
  }
  return;
}
