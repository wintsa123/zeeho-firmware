// 功能：释放 cpufreq policy：从全局链表摘除，发送 POLICY_EXIT 通知，销毁 kobject 并等待引用归零后释放内存。
// 名称：cpufreq_policy_free
// 地址：0xc05f0e74
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpufreq_policy_free(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  disableIRQinterrupts();
  piVar2 = *(int **)(param_1 + 0x7c);
  iVar1 = *(int *)(param_1 + 0x78);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x78) = 0x100;
  *(undefined4 *)(param_1 + 0x7c) = 0x200;
  DAT_c082c3bc = 0;
  if (param_2 != 0) {
    blocking_notifier_call_chain(&DAT_c082c260,4,param_1);
  }
  down_write(param_1 + 0xb0);
  up_write(param_1 + 0xb0);
  kobject_put(param_1 + 0x80);
  wait_for_completion(param_1 + 0xa4);
  kfree(param_1);
  return;
}
