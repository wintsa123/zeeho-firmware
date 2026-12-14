// 功能：backlog 接收处理：在每 CPU 的 input_pkt_queue 与 process_queue 间批量搬运 skb，调用 __netif_receive_skb 逐个送入协议栈，维护 queued 计数并受 process_queue 权重限制，返回本轮处理数量。
// 名称：process_backlog
// 地址：0xc0627a7c
// 组件：Linux
// 反编译器：Ghidra 12.2

int process_backlog(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar5 = 0;
  iVar6 = param_1 + -0x10;
  *(undefined4 *)(param_1 + 0xc) = 0x40;
  do {
    while ((piVar1 = *(int **)(param_1 + -0x38), piVar1 == (int *)(param_1 + -0x38) ||
           (piVar1 == (int *)0x0))) {
      disableIRQinterrupts();
      iVar3 = *(int *)(param_1 + -0x10);
      if (iVar6 == iVar3) {
        *(undefined4 *)(param_1 + 8) = 0;
        enableIRQinterrupts();
        return iVar5;
      }
      piVar1 = *(int **)(param_1 + -0x34);
      puVar2 = *(undefined4 **)(param_1 + -0xc);
      *(int **)(iVar3 + 4) = piVar1;
      *piVar1 = iVar3;
      *puVar2 = (int *)(param_1 + -0x38);
      *(undefined4 **)(param_1 + -0x34) = puVar2;
      *(int *)(param_1 + -0x10) = iVar6;
      *(int *)(param_1 + -0xc) = iVar6;
      *(int *)(param_1 + -0x30) = *(int *)(param_1 + -0x30) + *(int *)(param_1 + -8);
      *(undefined4 *)(param_1 + -8) = 0;
      enableIRQinterrupts();
    }
    *(int *)(param_1 + -0x30) = *(int *)(param_1 + -0x30) + -1;
    iVar3 = *piVar1;
    piVar4 = (int *)piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    __netif_receive_skb();
    iVar5 = iVar5 + 1;
  } while (iVar5 < param_2);
  return iVar5;
}
