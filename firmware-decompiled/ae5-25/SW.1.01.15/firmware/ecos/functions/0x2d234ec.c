// 功能：将 DVD 录像 的 DiscEject 请求转交 FUN_ram_02d6ecfc，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d234ec
// 地址：0x2d234ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d234ec(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVDVR_DiscEject\n");
  uVar1 = FUN_ram_02d6ecfc();
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVDVR_DiscEject_Handler return value [%d]\n",uVar1);
  return 0;
}
