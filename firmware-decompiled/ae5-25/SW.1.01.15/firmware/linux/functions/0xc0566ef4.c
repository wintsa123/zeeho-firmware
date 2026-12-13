// 功能：功能未能确认。
// 名称：uart_console_device
// 地址：0xc0566ef4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 uart_console_device(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x30);
  *param_2 = (int)*(short *)(param_1 + 0x2a);
  return *(undefined4 *)(iVar1 + 0x20);
}
