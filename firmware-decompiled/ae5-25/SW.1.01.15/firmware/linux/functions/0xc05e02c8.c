// 功能：功能未能确认；可见对 device_destroy、class_destroy 的调用。
// 名称：ean_dev_handle
// 地址：0xc05e02c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05e031a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ean_dev_handle(void)

{
  undefined *puVar1;

  if (*(char *)(_DAT_c084a808 + 0x75) == '\0') {
    device_destroy(_DAT_c084aa14,_DAT_c084aa18 | DAT_c082aff4 << 0x14);
    class_destroy(_DAT_c084aa14);
    puVar1 = &DAT_c0779574;
  }
  else {
    _DAT_c084aa14 = __class_create(0,"baidu",&DAT_c084aa14);
    device_create(_DAT_c084aa14,0,_DAT_c084aa18 | DAT_c082aff4 << 0x14,0,"%s","mfi_ean_unkown");
    _DAT_c084a80c = 1;
    puVar1 = &DAT_c077955c;
  }
  printk(puVar1,"mfi_ean_unkown");
  return;
}
