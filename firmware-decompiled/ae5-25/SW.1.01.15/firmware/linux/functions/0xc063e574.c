// 功能：导出 mq 类的统计信息：对类对应的叶子 qdisc 调用 gnet_stats_copy_basic 与 gnet_stats_copy_queue，任一失败返回 -1，否则返回 0。
// 名称：mq_dump_class_stats
// 地址：0xc063e574
// 组件：Linux
// 反编译器：Ghidra 12.2

int mq_dump_class_stats(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_2 - 1U < *(uint *)(**(int **)(param_1 + 0x2c) + 0x22c)) {
    iVar1 = (param_2 - 1U) * 0x78 + *(int *)(**(int **)(param_1 + 0x2c) + 0x228);
  }
  else {
    iVar1 = 0;
  }
  iVar2 = *(int *)(iVar1 + 8);
  iVar1 = gnet_stats_copy_basic
                    (iVar2 + 100,param_3,*(undefined4 *)(iVar2 + 0x40),iVar2 + 0x58,param_4);
  if (iVar1 < 0) {
    return -1;
  }
  iVar1 = gnet_stats_copy_queue(param_3,0,iVar2 + 0x68,*(undefined4 *)(iVar2 + 0x54));
  return iVar1 >> 0x1f;
}
