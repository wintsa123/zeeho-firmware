// 功能：创建 IAP 字符设备节点：当 *_DAT_c084a838 为 0 时用 __class_create 创建 apple 类，device_create 在该类下创建 mfi_iap_unkown 字符设备节点，打印日志并把 *_DAT_c084a838 置 1；已有设备则直接返回。
// 名称：iap_dev_create
// 地址：0xc05e1cd4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void iap_dev_create(void)

{
  if (*_DAT_c084a838 == 0) {
    _DAT_c084a9ec = __class_create(0,"apple",&DAT_c084aa34);
    device_create(_DAT_c084a9ec,0,_DAT_c084aa2c << 0x14,0,"%s","mfi_iap_unkown");
    printk(&DAT_c0779cc0,0x1f1);
    *_DAT_c084a838 = 1;
    return;
  }
  return;
}
