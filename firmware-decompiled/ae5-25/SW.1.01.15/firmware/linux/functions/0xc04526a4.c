// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：free_modinfo_srcversion
// 地址：0xc04526a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_modinfo_srcversion(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0x84) = 0;
  return;
}
