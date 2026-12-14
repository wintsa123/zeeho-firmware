// 功能：IAP 字符设备打开：打印打开日志，若已打开返回 -EBUSY，否则置打开标志、清计数并按需初始化读缓冲索引。
// 名称：iap_open
// 地址：0xc05da454
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 iap_open(void)

{
  printk(&DAT_c0777bd4);
  if (_DAT_c084a858 == 1) {
    return 0xfffffff0;
  }
  _DAT_c084a858 = 1;
  _DAT_c084a85c = 0;
  if (*(int *)(&DAT_c084a864 + (uint)DAT_c084a860 * 8) == -1) {
    *(undefined4 *)(&DAT_c084a864 + (uint)DAT_c084a860 * 8) = 0;
  }
  return 0;
}
