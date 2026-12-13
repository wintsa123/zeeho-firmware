// 功能：将 DVD 录像 的 Set_VideoAspectRatio 请求转交 FUN_ram_02d6ee10，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d23962
// 地址：0x2d23962
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d23962(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVDVR_Set_VideoAspectRatio\n");
  uVar1 = FUN_ram_02d6ee10(*(undefined2 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVDVR_Set_VideoAspectRatio_Handler return value [%d]\n",uVar1);
  return 0;
}
