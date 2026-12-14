// 功能：sysfs 读取最大段大小：队列启用 cluster 优化时按 4096 字节显示，否则读取 limits 的 max_segment_size 输出。
// 名称：queue_max_segment_size_show
// 地址：0xc051d1d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int queue_max_segment_size_show(int param_1,char *param_2)

{
  int iVar1;

  if (*(char *)(param_1 + 0x33e) == '\0') {
    sprintf(param_2,"%lu\n",0x1000);
    return 5;
  }
  iVar1 = sprintf(param_2,"%lu\n",*(ulong *)(param_1 + 0x30c));
  return iVar1;
}
