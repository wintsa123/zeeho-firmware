// 功能：功能未能确认；可见对 kfree 的调用。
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
