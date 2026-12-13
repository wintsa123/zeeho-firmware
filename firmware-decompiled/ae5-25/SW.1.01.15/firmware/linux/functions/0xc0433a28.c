// 功能：更新 rq_clock。
// 名称：update_rq_clock
// 地址：0xc0433a28
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_rq_clock(int param_1)

{
  if (*(int *)(param_1 + 0x468) << 0x1e < 0) {
    return;
  }
  update_rq_clock_part_0();
  return;
}
