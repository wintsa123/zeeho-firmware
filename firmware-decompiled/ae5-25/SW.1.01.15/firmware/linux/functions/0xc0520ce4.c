// 功能：释放整个 tag 集合：遍历各硬件队列的 tags 调用 blk_mq_free_rq_map，并释放 tags 数组及 tag_set 附加结构。
// 名称：blk_mq_free_tag_set
// 地址：0xc0520ce4
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_free_tag_set(undefined4 *param_1,undefined4 param_2,undefined4 param_3,
                        undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)param_1[10];
  if (iVar1 != 0) {
    blk_mq_free_rq_map(param_1,iVar1,0,(int *)param_1[10],param_4);
  }
  kfree(*param_1);
  *param_1 = 0;
  kfree(param_1[10]);
  param_1[10] = 0;
  return;
}
