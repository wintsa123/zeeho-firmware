// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：sdev_show_queue_ramp_up_period
// 地址：0xc059da04
// 组件：Linux
// 反编译器：Ghidra 12.2

void sdev_show_queue_ramp_up_period(int param_1,undefined4 param_2,char *param_3)

{
  uint param3;

  param3 = jiffies_to_msecs(*(undefined4 *)(param_1 + -0xac));
  snprintf(param_3,0x14,"%u\n",param3);
  return;
}
