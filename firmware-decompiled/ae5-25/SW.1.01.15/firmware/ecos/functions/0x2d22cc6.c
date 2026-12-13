// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d7ab14。
// 名称：FUN_ram_02d22cc6
// 地址：0x2d22cc6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d22cc6(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_CDDA_Get_AudioCodec\n");
  uVar1 = FUN_ram_02d7ab14(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_CDDA_Get_AudioCodec_Handler return value [%d]\n",uVar1);
  return 0;
}
