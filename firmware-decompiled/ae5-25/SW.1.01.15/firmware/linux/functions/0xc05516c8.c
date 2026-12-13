// 功能：功能未能确认；可见对 tty_ldisc_deinit、put_device 的调用。
// 名称：free_tty_struct
// 地址：0xc05516c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_tty_struct(undefined4 *param_1)

{
  tty_ldisc_deinit();
  put_device(param_1[2]);
  kfree(param_1[0x5e]);
  *param_1 = 0xdeaddead;
  kfree(param_1);
  return;
}
