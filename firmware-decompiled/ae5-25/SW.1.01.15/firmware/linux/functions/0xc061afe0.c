// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：skb_queue_head
// 地址：0xc061afe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_queue_head(int *param_1,int *param_2)

{
  int iVar1;

  disableIRQinterrupts();
  iVar1 = *param_1;
  *param_2 = iVar1;
  param_2[1] = (int)param_1;
  *param_1 = (int)param_2;
  *(int **)(iVar1 + 4) = param_2;
  param_1[2] = param_1[2] + 1;
  return;
}
