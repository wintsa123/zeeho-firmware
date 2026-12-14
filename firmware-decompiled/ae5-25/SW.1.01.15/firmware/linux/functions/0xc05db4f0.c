// 功能：清理 gserial 的 tty 驱动：注销 tty 驱动、释放 tty_driver 引用并清空全局指针。
// 名称：userial_cleanup
// 地址：0xc05db4f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void userial_cleanup(void)

{
  tty_unregister_driver(_DAT_c084a938);
  put_tty_driver(_DAT_c084a938);
  _DAT_c084a938 = 0;
  return;
}
