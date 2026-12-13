// 功能：功能未能确认；函数体调用了 FUN_000559ec。
// 名称：FUN_0004ef94
// 地址：0x4ef94
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004ef94(void)

{
  *(int *)(DAT_000d91bc + 4) = *(int *)(DAT_000d91bc + 4) + 1;
  FUN_000559ec(DAT_000d9b34,2);
  return;
}
