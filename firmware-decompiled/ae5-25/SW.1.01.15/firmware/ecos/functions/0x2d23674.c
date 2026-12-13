// 功能：将 DVD 录像 的 Get_CurrentChapterTotalTimeInCurrentTitle 请求转交 FUN_ram_02d6edbe，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d23674
// 地址：0x2d23674
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d23674(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVDVR_Get_CurrentChapterTotalTimeInCurrentTitle\n");
  uVar1 = FUN_ram_02d6edbe(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVDVR_Get_CurrentChapterTotalTimeInCurrentTitle_Handler return value [%d]\n"
                   ,uVar1);
  return 0;
}
