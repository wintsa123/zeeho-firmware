// 功能：将 CD 音频 的 RipCancel_DevRemove 请求转交 FUN_ram_02d7aaf0，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d22c6a
// 地址：0x2d22c6a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d22c6a(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_CDDA_RipCancel_DevRemove\n");
  uVar1 = FUN_ram_02d7aaf0();
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_CDDA_RipCancel_DevRemove_Handler return value [%d]\n",uVar1);
  return 0;
}
