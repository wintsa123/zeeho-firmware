// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d7aad8。
// 名称：FUN_ram_02d22c3c
// 地址：0x2d22c3c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d22c3c(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_CDDA_Rip_SetRipSpeed\n");
  uVar1 = FUN_ram_02d7aad8(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_CDDA_Rip_SetRipSpeed_Handler return value [%d]\n",uVar1);
  return 0;
}
