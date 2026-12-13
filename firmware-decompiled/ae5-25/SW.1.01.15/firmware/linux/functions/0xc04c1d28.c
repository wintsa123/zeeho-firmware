// 功能：功能未能确认；可见对 __kmalloc 的调用。
// 名称：posix_acl_alloc
// 地址：0xc04c1d28
// 组件：Linux
// 反编译器：Ghidra 12.2

void posix_acl_alloc(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__kmalloc((param_1 + 2) * 8);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = param_1;
    *puVar1 = 1;
  }
  return;
}
