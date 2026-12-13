// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d6b2d6。
// 名称：FUN_ram_02d22f7c
// 地址：0x2d22f7c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d22f7c(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_VCD_Get_AudioChannel\n");
  uVar1 = FUN_ram_02d6b2d6(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("%s return value [%d]","IPC_VCD_Get_AudioChannel_Handler",uVar1);
  return 0;
}
