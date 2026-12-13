// 功能：将 光盘接口 的 GetDiscState_Handler 请求转交 FUN_ram_02d4c6dc，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d21830
// 地址：0x2d21830
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d21830(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DI_GetDiscState_Handler\n");
  uVar1 = FUN_ram_02d4c6dc(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DI_GetDiscState_DS_t return value [%d]\n",uVar1);
  return 0;
}
