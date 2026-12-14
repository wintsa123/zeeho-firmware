// 功能：处理未走 mq 的请求超时：调用队列 rq_timed_out_fn 并按返回值分支（1 完成请求、2 重设定时器、0 保持、其它打印错误），无回调时重设定时器并清标志。
// 名称：blk_rq_timed_out
// 地址：0xc05200ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_rq_timed_out(int param_1)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(param_1 + 0x18) + 0x60);
  if (pcVar2 != (code *)0x0) {
    iVar1 = (*pcVar2)();
    if (iVar1 == 1) {
      __blk_complete_request(param_1);
      return;
    }
    if (iVar1 != 2) {
      if (iVar1 == 0) {
        return;
      }
      printk(&DAT_c0760960,iVar1);
      return;
    }
  }
  blk_add_timer(param_1);
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xfffffffe;
  return;
}
