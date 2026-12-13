// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：cfcp_device_uart_block
// 地址：0x12ae8
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 cfcp_device_uart_block(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4c);
  if (param_2 == 0) {
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x800;
    return 0;
  }
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xfffff7ff;
  return 0;
}
