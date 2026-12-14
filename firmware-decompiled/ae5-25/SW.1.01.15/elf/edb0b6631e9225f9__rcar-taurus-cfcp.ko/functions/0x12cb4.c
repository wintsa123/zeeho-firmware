// 功能：实现 cfcp_uart_send_data_to_mcu：设置、写入或发送数据；调用 get_cfcp_frame_to_package，包含循环遍历，读写参数对象字段。
// 名称：cfcp_uart_send_data_to_mcu
// 地址：0x12cb4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_uart_send_data_to_mcu
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x50);
  while (iVar1 = get_cfcp_frame_to_package(param_1 + 0x54,param_1 + 0xc54), 0 < iVar1) {
    pcVar2 = *(code **)(*piVar3 + 0x14);
    (*pcVar2)(param_1,param_1 + 0xc54,iVar1,pcVar2,param_4);
  }
  return;
}
