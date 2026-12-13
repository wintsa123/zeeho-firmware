// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d7a9f4。
// 名称：FUN_ram_02d22852
// 地址：0x2d22852
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d22852(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_CDDA_Get_PlaybackStatus\n");
  uVar1 = FUN_ram_02d7a9f4(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_CDDA_Get_PlaybackStatus_Handler return value [%d]\n",uVar1);
  return 0;
}
