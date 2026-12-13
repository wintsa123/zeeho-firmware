// 功能：功能未能确认；可见对 kvfree 的调用。
// 名称：xt_free_table_info
// 地址：0xc064d6f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void xt_free_table_info(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x38) == (undefined4 *)0x0) {
    kvfree(param_1);
    return;
  }
  kvfree(**(undefined4 **)(param_1 + 0x38));
  kvfree(*(undefined4 *)(param_1 + 0x38));
  kvfree(param_1);
  return;
}
