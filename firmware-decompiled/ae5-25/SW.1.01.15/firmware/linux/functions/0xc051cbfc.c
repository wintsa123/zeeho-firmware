// 功能：sysfs 读取请求队列 CPU 亲和性设置：根据 queue_flags 的亲和性标志位生成对应掩码/文本并写回缓冲。
// 名称：queue_rq_affinity_show
// 地址：0xc051cbfc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 queue_rq_affinity_show(int param_1,char *param_2)

{
  sprintf(param_2,"%lu\n",
          ((*(uint *)(param_1 + 0x204) & 0x3ff) >> 9) <<
          ((*(uint *)(param_1 + 0x204) & 0x7ffff) >> 0x12));
  return 2;
}
