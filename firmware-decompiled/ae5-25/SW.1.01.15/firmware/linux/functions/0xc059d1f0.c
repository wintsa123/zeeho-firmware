// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：sdev_show_evt_mode_parameter_change_reported
// 地址：0xc059d1f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sdev_show_evt_mode_parameter_change_reported(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%d\n",(*(uint *)(param_1 + -0x34) & 0x3f) >> 5);
  return 2;
}
