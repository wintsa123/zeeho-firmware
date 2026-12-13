// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：mtd_concat_destroy
// 地址：0xc05a8ef4
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtd_concat_destroy(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0) {
    kfree(param_1);
    return;
  }
  kfree(*(undefined4 *)(param_1 + 0x54));
  kfree(param_1);
  return;
}
