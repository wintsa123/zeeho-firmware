// 功能：统计 ICMP 输出：原子递增每 CPU MIB 中指定 ICMP 类型的发送计数，并累加网络命名空间 ICMP 输出统计，使用关中断保护。
// 名称：icmp_out_count
// 地址：0xc0677598
// 组件：Linux
// 反编译器：Ghidra 12.2

void icmp_out_count(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(*(int *)(param_1 + 0xec) + (param_2 + 0x100) * 4);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  disableIRQinterrupts();
  *(int *)(*(int *)(param_1 + 0xe8) + 0x38) = *(int *)(*(int *)(param_1 + 0xe8) + 0x38) + 1;
  return;
}
