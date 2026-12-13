// 功能：功能未能确认；可见对 neigh_rand_reach_time_part_0 的调用。
// 名称：neigh_rand_reach_time
// 地址：0xc062fad8
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_rand_reach_time(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  neigh_rand_reach_time_part_0();
  return;
}
