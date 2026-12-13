// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d605a4。
// 名称：FUN_ram_02d22458
// 地址：0x2d22458
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d22458(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVD_ResolutionNeedRsume\n");
  uVar1 = FUN_ram_02d605a4();
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVD_ResolutionNeedRsume_Handler return value [%d]",uVar1);
  return 0;
}
