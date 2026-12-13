// 功能：将 DVD 录像 的 Get_CurrentChapterElapsedTime 请求转交 FUN_ram_02d6edca，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d236a4
// 地址：0x2d236a4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d236a4(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVDVR_Get_CurrentChapterElapsedTime\n");
  uVar1 = FUN_ram_02d6edca(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVDVR_Get_CurrentChapterElapsedTime_Handler return value [%d]\n",uVar1);
  return 0;
}
