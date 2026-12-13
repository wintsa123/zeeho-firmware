// 功能：功能未能确认；可见对 __kmalloc、vmalloc 的调用。
// 名称：xt_alloc_entry_offsets
// 地址：0xc064d66c
// 组件：Linux
// 反编译器：Ghidra 12.2

int xt_alloc_entry_offsets(uint param_1)

{
  int iVar1;

  if ((param_1 >> 0x1e != 0) || (iVar1 = __kmalloc(param_1 << 2,0x24082c0), iVar1 == 0)) {
    if (param_1 < 0x3fffffff) {
      iVar1 = vmalloc(param_1 << 2);
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}
