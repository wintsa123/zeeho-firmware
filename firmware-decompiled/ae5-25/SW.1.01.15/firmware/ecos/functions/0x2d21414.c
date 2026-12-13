// 功能：功能未能确认；可见将 0xffffffc5 写入 param_1 偏移 4 处的操作。
// 名称：FUN_ram_02d21414
// 地址：0x2d21414
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d21414(int param_1)

{
  FUN_ram_02e6869e("IPC_CDDA_CDG_Drv_Init\n");
  FUN_ram_02e6ac52(&DAT_ram_02e7ceec,"IPC_CDDA_CDG_Drv_Init_Handler",0x79);
  *(undefined4 *)(param_1 + 4) = 0xffffffc5;
  FUN_ram_02e6869e("IPC_CDDA_CDG_Drv_Init_Handler return value [%d]\n");
  return 0;
}
