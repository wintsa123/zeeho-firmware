// 功能：从 file 的 fasync 队列摘除指定 fasync_struct：关中断摘链、置 FASYNC_QUEUED 清除标记，call_rcu_sched 延迟释放节点。
// 名称：fasync_remove_entry
// 地址：0xc049d504
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fasync_remove_entry(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *param_2;
  if (iVar1 != 0) {
    do {
      if (*(int *)(iVar1 + 0xc) == param_1) {
        disableIRQinterrupts();
        *(undefined4 *)(iVar1 + 0xc) = 0;
        enableIRQinterrupts();
        *param_2 = *(int *)(iVar1 + 8);
        call_rcu_sched(iVar1 + 0x10,0xc049d281,param_2,param_4,param_4);
        *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffffdfff;
        return 1;
      }
      param_2 = (int *)(iVar1 + 8);
      iVar1 = *(int *)(iVar1 + 8);
    } while (iVar1 != 0);
  }
  return 0;
}
