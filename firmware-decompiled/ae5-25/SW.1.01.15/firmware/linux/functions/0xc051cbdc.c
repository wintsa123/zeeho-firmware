// 功能：sysfs 读取队列 I/O 统计开关：把 QUEUE_FLAG_IO_STAT 标志显示为 0 或 1 文本。
// 名称：queue_show_iostats
// 地址：0xc051cbdc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 queue_show_iostats(int param_1,char *param_2)

{
  sprintf(param_2,"%lu\n",(*(uint *)(param_1 + 0x204) & 0x3fff) >> 0xd);
  return 2;
}
