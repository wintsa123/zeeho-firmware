// 功能：功能未能确认；可见对 seq_puts、print_binder_work 的调用。
// 名称：FUN_c060e3dc
// 地址：0xc060e3dc
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

void FUN_c060e3dc(void)

{
  int *piVar1;
  int unaff_r6;

  seq_puts();
  for (piVar1 = *(int **)(unaff_r6 + 0x3c); (int *)(unaff_r6 + 0x3c) != piVar1;
      piVar1 = (int *)*piVar1) {
    print_binder_work();
  }
  return;
}
