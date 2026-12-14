// 功能：填充 mq 类的 tcmsg 信息：设置 tcm_info 为 0xffffffff、tcm_handle 低 16 位为类号、tcm_parent 为对应发送队列叶子 qdisc 的 handle。
// 名称：mq_dump_class
// 地址：0xc063e2d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mq_dump_class(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  if (param_2 - 1 < *(uint *)(**(int **)(param_1 + 0x2c) + 0x22c)) {
    iVar1 = (param_2 - 1) * 0x78 + *(int *)(**(int **)(param_1 + 0x2c) + 0x228);
  }
  else {
    iVar1 = 0;
  }
  *(undefined4 *)(param_4 + 0xc) = 0xffffffff;
  *(uint *)(param_4 + 8) = param_2 & 0xffff | *(uint *)(param_4 + 8);
  *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x20);
  return 0;
}
