// 功能：获取 mq 调度器指定类号关联的叶子 qdisc：类号减 1 落在 tx 队列数范围内时返回该队列的 qdisc_sleeping 字段，否则返回缺省队列对应值。
// 名称：mq_leaf
// 地址：0xc063e288
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mq_leaf(int param_1,int param_2)

{
  int iVar1;

  if (param_2 - 1U < *(uint *)(**(int **)(param_1 + 0x2c) + 0x22c)) {
    iVar1 = (param_2 - 1U) * 0x78 + *(int *)(**(int **)(param_1 + 0x2c) + 0x228);
  }
  else {
    iVar1 = 0;
  }
  return *(undefined4 *)(iVar1 + 8);
}
