// 功能：功能未能确认；可见对 usb_ep_alloc_request、kmem_cache_alloc 的调用。
// 名称：iap_ean_alloc_ep_req
// 地址：0xc05e2744
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * iap_ean_alloc_ep_req(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)usb_ep_alloc_request(param_1,0x2080020);
  if ((piVar1 != (int *)0x0) && (*(char *)(param_1 + 0x21) == '\x02')) {
    piVar1[1] = 0x800;
    iVar2 = kmem_cache_alloc(_DAT_c08424c0,0x2080020);
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      usb_ep_free_request(param_1,piVar1);
      piVar1 = (int *)0x0;
    }
  }
  return piVar1;
}
