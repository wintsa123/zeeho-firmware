// 功能：初始化 cfs_bandwidth。
// 名称：init_cfs_bandwidth
// 地址：0xc0438384
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_cfs_bandwidth(undefined4 *param_1)

{
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  *param_1 = 100000000;
  param_1[1] = 0;
  param_1[0x24] = param_1 + 0x24;
  param_1[0x25] = param_1 + 0x24;
  hrtimer_init(param_1 + 0xc,1,2);
  param_1[0x14] = 0xc0438075;
  hrtimer_init(param_1 + 0x18,1);
  *(undefined1 *)(param_1 + 0x2a) = 0;
  param_1[0x20] = 0xc0437fa9;
  return;
}
