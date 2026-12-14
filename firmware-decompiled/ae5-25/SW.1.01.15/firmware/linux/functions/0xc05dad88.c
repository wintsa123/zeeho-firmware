// 功能：IAP+EAN 复合设备释放：打印日志，清打开标志、置未初始化状态并唤醒复合设备等待队列。
// 名称：iap_ean_release
// 地址：0xc05dad88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 iap_ean_release(void)

{
  printk(&DAT_c0777ef8);
  _DAT_c084a828 = 0;
  *(undefined4 *)(&DAT_c084a8dc + (uint)DAT_c084a93c * 8) = 0xffffffff;
  __wake_up(0xc084a810,3,1,0);
  return 0;
}
