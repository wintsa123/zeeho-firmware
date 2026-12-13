// 功能：功能未能确认；可见对 kmem_cache_alloc、__memzero 的调用。
// 名称：alloc_resource
// 地址：0xc0421d68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int alloc_resource(uint param_1)

{
  int iVar1;

  iVar1 = _DAT_c08380f0;
  if (_DAT_c08380f0 == 0) {
    iVar1 = kmem_cache_alloc(_DAT_c08424ac,param_1 | 0x8000);
    return iVar1;
  }
  _DAT_c08380f0 = *(undefined4 *)(_DAT_c08380f0 + 0x18);
  __memzero(iVar1,0x20);
  return iVar1;
}
