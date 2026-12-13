// 功能：将 CD 音频 的 GetTrkTextInfo 请求转交 FUN_ram_02d7aa48，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d229a8
// 地址：0x2d229a8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d229a8(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_CDDA_GetTrkTextInfo\n");
  uVar1 = FUN_ram_02d7aa48(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                           param_1 + 0x19,*(undefined4 *)(param_1 + 0x10),param_1 + 0x14,
                           param_1 + 0x18);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_CDDA_GetTrkTextInfo_Handler return value [%d]\n",uVar1);
  return 0;
}
