// 功能：启动 cfs_bandwidth。
// 名称：start_cfs_bandwidth
// 地址：0xc04383f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void start_cfs_bandwidth(int param_1)

{
  if (*(int *)(param_1 + 0x2c) == 0) {
    start_cfs_bandwidth_part_0();
    return;
  }
  return;
}
