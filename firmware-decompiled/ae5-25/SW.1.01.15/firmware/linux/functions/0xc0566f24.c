// 功能：功能未能确认；可见对 __request_region 的调用。
// 名称：sunplus_uart_ops_request_port
// 地址：0xc0566f24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sunplus_uart_ops_request_port(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __request_region(&DAT_c0807838,*(undefined4 *)(param_1 + 0xbc),0x80,
                           *(undefined4 *)(param_1 + 0xf8),0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff0;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
