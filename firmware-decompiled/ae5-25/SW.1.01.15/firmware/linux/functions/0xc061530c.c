// 功能：tty flush_chars 回调：关中断并检查 port_usb 已连接后调用 gs_start_tx 启动发送。
// 名称：gs_flush_chars
// 地址：0xc061530c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gs_flush_chars(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x168);
  printk(&DAT_c0777fe0,*(undefined1 *)(iVar1 + 0xad),param_1,param_4,param_4);
  disableIRQinterrupts();
  if (*(int *)(iVar1 + 0xa8) != 0) {
    gs_start_tx(iVar1);
  }
  return;
}
