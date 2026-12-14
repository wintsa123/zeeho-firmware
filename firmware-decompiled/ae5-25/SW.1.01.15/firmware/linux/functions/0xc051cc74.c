// 功能：sysfs 读取 discard 零填充能力：仅当队列开启 discard 且具备 discard_zeroes_data 标志时输出 1，否则输出 0。
// 名称：queue_discard_zeroes_data_show
// 地址：0xc051cc74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 queue_discard_zeroes_data_show(int param_1,char *param_2)

{
  ulong param2;

  param2 = 0;
  if (*(int *)(param_1 + 0x324) != 0) {
    param2 = (ulong)(*(char *)(param_1 + 0x33f) == '\x01');
  }
  sprintf(param_2,"%lu\n",param2);
  return 2;
}
