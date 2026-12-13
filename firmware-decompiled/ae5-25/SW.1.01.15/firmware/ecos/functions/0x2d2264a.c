// 功能：将 CD 音频 的 DiscEject 请求转交 FUN_ram_02d7a8bc，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d2264a
// 地址：0x2d2264a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2264a(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_CDDA_DiscEject\n");
  uVar1 = FUN_ram_02d7a8bc();
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_CDDA_DiscEject_Handler return value [%d]\n",uVar1);
  return 0;
}
