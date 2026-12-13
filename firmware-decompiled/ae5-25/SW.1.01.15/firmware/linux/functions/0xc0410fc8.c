// 功能：功能未能确认；可见对 unwind_table_del 的调用。
// 名称：module_arch_cleanup
// 地址：0xc0410fc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void module_arch_cleanup(int param_1)

{
  int *piVar2;
  int *piVar1;

  piVar1 = (int *)(param_1 + 0xfc);
  do {
    piVar2 = piVar1 + 1;
    if (*piVar1 != 0) {
      unwind_table_del();
    }
    piVar1 = piVar2;
  } while (piVar2 != (int *)(param_1 + 0x118));
  return;
}
