// 功能：将 CD 音频 的 Get_RepeatABMode 请求转交 FUN_ram_02d7a9ce，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d227f2
// 地址：0x2d227f2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d227f2(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_CDDA_Get_RepeatABMode\n");
  uVar1 = FUN_ram_02d7a9ce(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_CDDA_Get_RepeatABMode_Handler return value [%d]\n",uVar1);
  return 0;
}
