// 功能：功能未能确认；串口的注销路径（uart_unregister_driver），调用 tty_unregister_driver、put_tty_driver、tty_port_destroy。
// 名称：uart_unregister_driver
// 地址：0xc0565c04
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_unregister_driver(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = *(undefined4 *)(param_1 + 0x20);
  tty_unregister_driver(uVar2);
  put_tty_driver(uVar2);
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar3 = 0;
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      iVar1 = *(int *)(param_1 + 0x1c) + iVar3;
      iVar3 = iVar3 + 200;
      tty_port_destroy(iVar1);
    } while (uVar4 < *(uint *)(param_1 + 0x14));
  }
  kfree(*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}
