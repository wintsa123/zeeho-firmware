// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_ram_02d2204a
// 地址：0x2d2204a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2204a(int param_1)

{
  FUN_ram_02e6869e("IPC_DVD_GetSerial\n");
  FUN_ram_02d60526(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_ram_02e6869e("IPC_DVD_GetSerial_Handler return value [%d]",0);
  return 0;
}
