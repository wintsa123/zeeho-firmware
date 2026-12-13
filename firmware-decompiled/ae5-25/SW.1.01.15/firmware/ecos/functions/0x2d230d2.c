// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_ram_02d230d2
// 地址：0x2d230d2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d230d2(int param_1)

{
  FUN_ram_02e6869e("IPC_VCD_GetSerial\n");
  FUN_ram_02d6b3bc(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_ram_02e6869e("%s return value [%d]","IPC_VCD_GetSerial_Handler",0);
  return 0;
}
