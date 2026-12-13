// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：free_modinfo_version
// 地址：0xc04526b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_modinfo_version(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x80));
  *(undefined4 *)(param_1 + 0x80) = 0;
  return;
}
