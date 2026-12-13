// 功能：将 DVD 录像 的 Get_TitleTXTInfo 请求转交 FUN_ram_02d6ee4a，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d2370c
// 地址：0x2d2370c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2370c(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVDVR_Get_TitleTXTInfo\n");
  uVar1 = FUN_ram_02d6ee4a(*(undefined1 *)(param_1 + 8),param_1 + 9,*(undefined1 *)(param_1 + 10),
                           *(undefined1 *)(param_1 + 0xb));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVDVR_Get_TitleTXTInfo_Handler return value [%d]\n",uVar1);
  return 0;
}
