// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：skb_append
// 地址：0xc061b03c
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_append(int *param_1,int *param_2,int param_3)

{
  int iVar1;

  disableIRQinterrupts();
  iVar1 = *param_1;
  *param_2 = iVar1;
  param_2[1] = (int)param_1;
  *param_1 = (int)param_2;
  *(int **)(iVar1 + 4) = param_2;
  *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
  return;
}
