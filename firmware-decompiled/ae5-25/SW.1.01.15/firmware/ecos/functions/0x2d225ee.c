// 功能：将 CD 音频 的 Finalize 请求转交 FUN_ram_02d7a89e，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d225ee
// 地址：0x2d225ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d225ee(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_CDDA_Finalize\n");
  uVar1 = FUN_ram_02d7a89e();
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_CDDA_Finalize_Handler return value [%d]\n",uVar1);
  return 0;
}
