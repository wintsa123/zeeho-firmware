// 功能：功能未能确认；可见对 __class_create、device_create 的调用。
// 名称：iap_ean_dev_create
// 地址：0xc05e2c44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void iap_ean_dev_create(void)

{
  if (*_DAT_c084a838 == 0) {
    _DAT_c084a9ec = __class_create(0,"apple",&DAT_c084aabc);
    device_create(_DAT_c084a9ec,0,_DAT_c084a9e8 << 0x14,0,"%s","mfi_iap_unkown");
    printk(&DAT_c0779cc0,0x208);
    *_DAT_c084a838 = _DAT_c084a9ec;
    return;
  }
  return;
}
