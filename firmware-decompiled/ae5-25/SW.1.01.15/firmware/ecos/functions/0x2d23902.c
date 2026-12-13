// 功能：将 DVD 录像 的 Get_Bitrate 请求转交 FUN_ram_02d6ee06，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d23902
// 地址：0x2d23902
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d23902(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVDVR_Get_Bitrate\n");
  uVar1 = FUN_ram_02d6ee06(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVDVR_Get_Bitrate_Handler return value [%d]\n",uVar1);
  return 0;
}
