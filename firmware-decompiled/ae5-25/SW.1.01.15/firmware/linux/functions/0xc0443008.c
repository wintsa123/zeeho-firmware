// 功能：向 RCU 提交回调的底层入口：把 callback 挂入当前 CPU 的回调队列并触发软中断/重调度
// 名称：__call_rcu
// 地址：0xc0443008
// 组件：Linux
// 反编译器：Ghidra 12.2

void __call_rcu(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined1 param_5)

{
  undefined1 uStack00000000;

  *param_1 = 0;
  param_1[1] = param_2;
  disableIRQinterrupts();
  **(undefined4 **)(param_3 + 8) = param_1;
  *(undefined4 **)(param_3 + 8) = param_1;
  if (*(int *)(*(int *)(((uint)&param_5 & 0xffffe01f) + 0xc) + 0x1e8) == 0) {
    resched_cpu();
    return;
  }
  return;
}
