// 功能：解除某日志记录器的全部协议族绑定：持锁扫描 net+0x464 起的 13 个槽，将等于该 logger 的槽清零，随后 synchronize_sched。
// 名称：nf_log_unset
// 地址：0xc064a0fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_log_unset(int param_1,int param_2)

{
  int *piVar1;

  mutex_lock(&DAT_c082fadc);
  piVar1 = (int *)(param_1 + 0x464);
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 == param_2) {
      *piVar1 = 0;
    }
  } while (piVar1 != (int *)(param_1 + 0x498));
  mutex_unlock(&DAT_c082fadc);
  synchronize_sched();
  return;
}
