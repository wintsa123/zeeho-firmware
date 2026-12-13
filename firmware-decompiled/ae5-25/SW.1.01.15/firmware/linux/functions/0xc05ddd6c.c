// 功能：功能未能确认；可见对 destroy_workqueue、kfree 的调用。
// 名称：ean_unbind
// 地址：0xc05ddd6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ean_unbind(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x158) != 0) {
    destroy_workqueue();
  }
  kfree(*(undefined4 *)(param_2 + 0xc));
  kfree(*(undefined4 *)(param_2 + 8));
  kfree(param_2);
  _DAT_c084a808 = 0;
  return;
}
