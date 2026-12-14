// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6ac52，使用字符串 "IPC_CDDA_CDG_Drv_Init "，并访问全局量 DAT_ram_02e7ceec，读写参数对象字段。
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
