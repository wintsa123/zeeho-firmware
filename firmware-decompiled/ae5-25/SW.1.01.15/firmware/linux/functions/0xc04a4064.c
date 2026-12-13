// 功能：功能未能确认；可见对 __kmalloc、__vmalloc 的调用。
// 名称：alloc_fdmem
// 地址：0xc04a4064
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alloc_fdmem(uint param_1)

{
  int iVar1;

  if ((param_1 < 0x8001) && (iVar1 = __kmalloc(param_1,0x25012c0), iVar1 != 0)) {
    return;
  }
  __vmalloc(param_1,0x25000c2,_DAT_c0836218 | 0x200);
  return;
}
