// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_uapsd_use_default_setting
// 地址：0x28f1e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_uapsd_use_default_setting(int param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(param_1 + 0x2aa4);
  if (bVar1 == 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x568) = *(undefined1 *)(param_1 + 0x2aa3);
  *(undefined2 *)(param_1 + 0x56a) = 0;
  *(undefined1 *)(param_1 + 0x56c) = 0;
  *(undefined1 *)(param_1 + 0x56d) = 0;
  if ((bVar1 & 1) != 0) {
    *(undefined2 *)(param_1 + 0x56a) = 0xc0;
    *(undefined1 *)(param_1 + 0x56c) = 0xc0;
    *(undefined1 *)(param_1 + 0x56d) = 0xc0;
  }
  if ((bVar1 & 2) != 0) {
    *(ushort *)(param_1 + 0x56a) = *(ushort *)(param_1 + 0x56a) | 0x30;
    *(byte *)(param_1 + 0x56c) = *(byte *)(param_1 + 0x56c) | 0x30;
    *(byte *)(param_1 + 0x56d) = *(byte *)(param_1 + 0x56d) | 0x30;
  }
  if ((bVar1 & 4) != 0) {
    *(ushort *)(param_1 + 0x56a) = *(ushort *)(param_1 + 0x56a) | 6;
    *(byte *)(param_1 + 0x56c) = *(byte *)(param_1 + 0x56c) | 6;
    *(byte *)(param_1 + 0x56d) = *(byte *)(param_1 + 0x56d) | 6;
  }
  if ((bVar1 & 8) != 0) {
    *(ushort *)(param_1 + 0x56a) = *(ushort *)(param_1 + 0x56a) | 9;
    *(byte *)(param_1 + 0x56c) = *(byte *)(param_1 + 0x56c) | 9;
    *(byte *)(param_1 + 0x56d) = *(byte *)(param_1 + 0x56d) | 9;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [WMMPS] UAPSD MAX SP Len = 0x%02x, UAPSD TID enabled = 0x%02x\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x2aa3),*(undefined1 *)(param_1 + 0x56a));
  }
  return;
}
