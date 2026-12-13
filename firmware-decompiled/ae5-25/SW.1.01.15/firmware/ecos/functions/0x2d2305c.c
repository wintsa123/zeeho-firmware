// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d6b3a4。
// 名称：FUN_ram_02d2305c
// 地址：0x2d2305c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2305c(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_VCD_PowerOffResume\n");
  uVar1 = FUN_ram_02d6b3a4(param_1 + 8,param_1 + 0x420);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("%s return value [%d]","IPC_VCD_PowerOffResume_Handler",uVar1);
  return 0;
}
