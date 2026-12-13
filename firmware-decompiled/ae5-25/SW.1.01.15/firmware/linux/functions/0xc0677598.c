// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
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
