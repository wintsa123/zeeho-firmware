// 功能：功能未能确认；可见对 fib6_walker_unlink_constprop_0、kfree 的调用。
// 名称：fib6_dump_end
// 地址：0xc06a7540
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib6_dump_end(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x38) != 0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      fib6_walker_unlink_constprop_0(iVar1);
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
    kfree(iVar1);
  }
  *(undefined4 *)(param_1 + 0x2c) = 3;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x34);
  return;
}
