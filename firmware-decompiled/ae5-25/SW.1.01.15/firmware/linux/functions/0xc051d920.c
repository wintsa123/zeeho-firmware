// 功能：释放 flush 辅助结构：先释放其中的 flush_rq 数组，再释放 flush_queue 本体。
// 名称：blk_free_flush_queue
// 地址：0xc051d920
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_free_flush_queue(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  kfree(*(undefined4 *)(param_1 + 0x20));
  kfree(param_1);
  return;
}
