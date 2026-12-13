// 功能：将 DVD 录像 的 Initialize 请求转交 FUN_ram_02d6ecd8，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d23456
// 地址：0x2d23456
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d23456(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVDVR_Initialize\n");
  FUN_ram_02d6ecb0(FUN_ram_02d23d04);
  uVar1 = FUN_ram_02d6ecd8(param_1 + 8,*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVDVR_Initialize_Handler return value [%d]\n",uVar1);
  return 0;
}
