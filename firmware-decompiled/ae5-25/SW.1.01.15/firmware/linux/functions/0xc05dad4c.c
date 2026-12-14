// 功能：EAN 字符设备释放：全局设备为空时打印并返回 -1，否则清打开与状态标志并唤醒设备等待队列。
// 名称：ean_release
// 地址：0xc05dad4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ean_release(void)

{
  int iVar1;
  int iVar2;

  iVar1 = _DAT_c084a808;
  if (_DAT_c084a808 == 0) {
    printk(&DAT_c0777ec0);
    return 0xffffffff;
  }
  iVar2 = _DAT_c084a808 + 0x15c;
  *(undefined4 *)(_DAT_c084a808 + 0x164) = 0;
  *(undefined1 *)(iVar1 + 0x168) = 0;
  __wake_up(iVar2,3,1,0);
  return 0;
}
