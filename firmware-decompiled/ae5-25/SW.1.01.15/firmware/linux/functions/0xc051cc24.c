// 功能：sysfs 读取合并策略：把 QUEUE_FLAG_NOMERGES/QUEUE_FLAG_NOXBM 等标志组合映射为 0/1/2 的 nomerges 模式文本。
// 名称：queue_nomerges_show
// 地址：0xc051cc24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 queue_nomerges_show(int param_1,char *param_2)

{
  sprintf(param_2,"%lu\n",
          (*(uint *)(param_1 + 0x204) & 0xffff) >> 0xf | *(uint *)(param_1 + 0x204) >> 7 & 2);
  return 2;
}
