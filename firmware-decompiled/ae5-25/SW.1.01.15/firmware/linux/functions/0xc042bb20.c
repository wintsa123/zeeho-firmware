// 功能：减少 pwq 引用计数：关中断检查引用归零后排队释放 work，并进行状态告警，防止 pwq 泄漏。
// 名称：put_pwq
// 地址：0xc042bb20
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_pwq(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10) + -1;
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 0x80) << 0x1e < 0) {
      queue_work_on(1,0,param_1 + 0x70);
      return;
    }
    if (DAT_c08346f2 == '\0') {
      DAT_c08346f2 = 1;
      warn_slowpath_null("kernel/workqueue.c",0x438);
      return;
    }
  }
  return;
}
