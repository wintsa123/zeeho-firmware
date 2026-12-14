// 功能：为网络命名空间注册 netfilter 队列处理函数：若槽中已有 handler 则打印警告，随后把 handler 写入 net+0x464。
// 名称：nf_register_queue_handler
// 地址：0xc064a618
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_register_queue_handler(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x464) == 0) {
    *(undefined4 *)(param_1 + 0x464) = param_2;
    return;
  }
  warn_slowpath_null("net/netfilter/nf_queue.c",0x23,param_3,*(int *)(param_1 + 0x464),param_4);
  *(undefined4 *)(param_1 + 0x464) = param_2;
  return;
}
