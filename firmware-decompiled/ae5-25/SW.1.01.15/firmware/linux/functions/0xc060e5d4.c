// 功能：提交 binder proc 的 flush 延迟工作：调用 binder_defer_work 标记 BINDER_DEFERRED_FLUSH 并返回成功。
// 名称：binder_flush
// 地址：0xc060e5d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 binder_flush(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  binder_defer_work(*(undefined4 *)(param_1 + 0x78),2,param_3,param_4,param_4);
  return 0;
}
