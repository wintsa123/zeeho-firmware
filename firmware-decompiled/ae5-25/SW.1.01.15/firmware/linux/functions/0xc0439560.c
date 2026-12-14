// 功能：任务死亡时归还 DL 带宽：关中断后递减 dl_bw 的 total_bw 计数并更新 CPU 带宽统计。
// 名称：task_dead_dl
// 地址：0xc0439560
// 组件：Linux
// 反编译器：Ghidra 12.2

void task_dead_dl(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar1 = dl_bw_of(0);
  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0xe0);
  iVar4 = *(int *)(param_1 + 0xe4);
  uVar3 = *(uint *)(iVar1 + 8);
  *(uint *)(iVar1 + 8) = uVar3 - uVar2;
  *(uint *)(iVar1 + 0xc) = (*(int *)(iVar1 + 0xc) - iVar4) - (uint)(uVar3 < uVar2);
  enableIRQinterrupts();
  return;
}
