// 功能：将 光盘接口 的 Finalize 请求转交 FUN_ram_02d4c330，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d215aa
// 地址：0x2d215aa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d215aa(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DI_Finalize\n");
  uVar1 = FUN_ram_02d4c330();
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DI_Finalize_DS_t return value [%d]\n",uVar1);
  return 0;
}
