// 功能：IAP+EAN 复合字符设备打开：打印日志，若已打开返回 -EBUSY，否则置打开标志、清计数并按当前设备索引初始化读缓冲状态。
// 名称：iap_ean_open
// 地址：0xc05da4a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 iap_ean_open(void)

{
  printk(&DAT_c0777be4);
  if (_DAT_c084a828 == 1) {
    return 0xfffffff0;
  }
  _DAT_c084a828 = 1;
  _DAT_c084a82c = 0;
  if (*(int *)(&DAT_c084a8dc + (uint)DAT_c084a860 * 8) == -1) {
    *(undefined4 *)(&DAT_c084a8dc + (uint)DAT_c084a860 * 8) = 0;
  }
  return 0;
}
