// 功能：功能未能确认；可见对 __end_buffer_read_notouch、HintPreloadData 的调用。
// 名称：end_buffer_read_sync
// 地址：0xc04af2fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void end_buffer_read_sync(int param_1)

{
  bool bVar1;
  int *piVar2;

  __end_buffer_read_notouch();
  piVar2 = (int *)(param_1 + 0x38);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + -1;
  return;
}
