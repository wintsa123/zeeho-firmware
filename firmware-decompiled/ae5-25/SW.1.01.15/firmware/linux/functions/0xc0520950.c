// 功能：释放 mq 请求：递减 hctx 的 nr_active，清空请求标志字段并清除 STARTED 位，归还标签（blk_mq_put_tag）并释放队列引用（blk_queue_exit）。
// 名称：__blk_mq_free_request
// 地址：0xc0520950
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blk_mq_free_request(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_3 + 0x18);
  uVar2 = *(undefined4 *)(param_3 + 0x98);
  if ((*(uint *)(param_3 + 0x28) & 0x20000000) != 0) {
    piVar3 = (int *)(param_1 + 0x84);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + -1;
  }
  *(undefined4 *)(param_3 + 0x28) = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0;
  disableIRQinterrupts();
  *(uint *)(param_3 + 0x30) = *(uint *)(param_3 + 0x30) & 0xfffffffd;
  blk_mq_put_tag(param_1,param_2,uVar2);
  blk_queue_exit(uVar4);
  return;
}
