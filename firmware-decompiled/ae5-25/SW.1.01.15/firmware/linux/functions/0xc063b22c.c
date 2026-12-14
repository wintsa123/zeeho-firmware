// 功能：读取 BQL hold time：把 netdev_queue+0x74 的 jiffies 值经 jiffies_to_msecs 换算后以 %u 输出。
// 名称：bql_show_hold_time
// 地址：0xc063b22c
// 组件：Linux
// 反编译器：Ghidra 12.2

void bql_show_hold_time(int param_1,undefined4 param_2,char *param_3)

{
  uint param2;

  param2 = jiffies_to_msecs(*(undefined4 *)(param_1 + 0x74));
  sprintf(param_3,"%u\n",param2);
  return;
}
