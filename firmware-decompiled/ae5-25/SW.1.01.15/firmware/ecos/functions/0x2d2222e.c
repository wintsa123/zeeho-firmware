// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d6048a。
// 名称：FUN_ram_02d2222e
// 地址：0x2d2222e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2222e(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVD_Set_ParentalLevel\n");
  uVar1 = FUN_ram_02d6048a(*(undefined2 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVD_Set_ParentalLevel_Handler return value [%d]",uVar1);
  return 0;
}
