// 功能：功能未能确认；可见对 __kmalloc、kmem_cache_alloc 的调用。
// 名称：sp_udc_alloc_request
// 地址：0xc05d3fc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_udc_alloc_request(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  if ((int)(param_2 << 0x1f) < 0) {
    iVar1 = __kmalloc(0x40,param_2 | 0x8000,param_3,param_2 << 0x1f,param_4);
  }
  else {
    iVar1 = kmem_cache_alloc(_DAT_c08424ac);
  }
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
  return iVar1 + 8;
}
