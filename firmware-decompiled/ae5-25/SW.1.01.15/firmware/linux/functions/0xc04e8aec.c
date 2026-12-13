// 功能：功能未能确认；可见对 __kmalloc 的调用。
// 名称：ovl_alloc_entry
// 地址：0xc04e8aec
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_alloc_entry(int param_1)

{
  int iVar1;

  iVar1 = __kmalloc(param_1 * 8 + 0x1c,0x24080c0);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x18) = param_1;
  }
  return;
}
