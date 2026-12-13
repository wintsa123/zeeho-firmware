// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d604a2。
// 名称：FUN_ram_02d2228a
// 地址：0x2d2228a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2228a(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVD_Set_VideoDisplayMode\n");
  uVar1 = FUN_ram_02d604a2(*(undefined2 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVD_Set_VideoDisplayMode_Handler return value [%d]",uVar1);
  return 0;
}
