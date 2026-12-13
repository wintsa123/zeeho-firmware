// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d603fa。
// 名称：FUN_ram_02d21f58
// 地址：0x2d21f58
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d21f58(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVD_Get_PlayerParentalLevel\n");
  uVar1 = FUN_ram_02d603fa(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVD_Get_PlayerParentalLevel_Handler return value [%d]",uVar1);
  return 0;
}
