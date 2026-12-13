// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d6ed6a。
// 名称：FUN_ram_02d235e4
// 地址：0x2d235e4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d235e4(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVDVR_Get_CurrentChapterNum\n");
  uVar1 = FUN_ram_02d6ed6a(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVDVR_Get_CurrentChapterNum_Handler return value [%d]\n",uVar1);
  return 0;
}
