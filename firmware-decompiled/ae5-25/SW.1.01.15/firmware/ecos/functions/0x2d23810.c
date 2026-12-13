// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d6ed9a。
// 名称：FUN_ram_02d23810
// 地址：0x2d23810
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d23810(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVDVR_Get_AudioStreamAttribute\n");
  uVar1 = FUN_ram_02d6ed9a(*(undefined4 *)(param_1 + 8),param_1 + 0xc);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVDVR_Get_AudioStreamAttribute_Handler return value [%d]\n",uVar1);
  return 0;
}
