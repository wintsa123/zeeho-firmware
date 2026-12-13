// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d604f6。
// 名称：FUN_ram_02d223cc
// 地址：0x2d223cc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d223cc(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVD_SetValue_InChangePML\n");
  uVar1 = FUN_ram_02d604f6(*(undefined1 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVD_SetValue_InChangePML_Handler return value [%d]",uVar1);
  return 0;
}
