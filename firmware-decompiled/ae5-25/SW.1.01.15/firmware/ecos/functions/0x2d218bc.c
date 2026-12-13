// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d600c4。
// 名称：FUN_ram_02d218bc
// 地址：0x2d218bc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d218bc(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVD_LoadVMGStruct\n");
  uVar1 = FUN_ram_02d600c4();
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVD_LoadVMGStruct_Handler return value [%d]",uVar1);
  return 0;
}
