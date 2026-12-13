// 功能：功能未能确认；可见对 disableIRQinterrupts、resched_cpu 的调用。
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
