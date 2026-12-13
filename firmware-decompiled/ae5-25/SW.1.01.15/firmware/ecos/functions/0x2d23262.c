// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d6b292。
// 名称：FUN_ram_02d23262
// 地址：0x2d23262
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d23262(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_VCD_Get_AudioLanguage\n");
  uVar1 = FUN_ram_02d6b292(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("%s return value [%d]","IPC_VCD_Get_AudioLanguage_Handler",uVar1);
  return 0;
}
