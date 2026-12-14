// 功能：处理 mq 请求超时：仅对已启动请求调用 mq_ops->timeout 回调并处理返回值（1 完成、2 重设定时器并清状态、0 保持、其它打印错误），无回调时重设定时器。
// 名称：blk_mq_rq_timed_out
// 地址：0xc0521810
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_rq_timed_out(int param_1)

{
  int iVar1;
  code *pcVar2;

  if (-1 < *(int *)(param_1 + 0x30) << 0x1e) {
    return;
  }
  pcVar2 = *(code **)(*(int *)(*(int *)(param_1 + 0x18) + 0x6c) + 4);
  if (pcVar2 != (code *)0x0) {
    iVar1 = (*pcVar2)();
    if (iVar1 == 1) {
      __blk_mq_complete_request(param_1);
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
