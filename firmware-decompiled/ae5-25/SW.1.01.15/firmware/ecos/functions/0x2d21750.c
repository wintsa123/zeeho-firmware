// 功能：将 光盘接口 的 RegisterCallback 请求转交 FUN_ram_02d4bbe2，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d21750
// 地址：0x2d21750
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d21750(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DI_RegisterCallback\n");
  uVar1 = FUN_ram_02d4bbe2(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DI_RegisterCallback_DS_t return value [%d]\n",uVar1);
  return 0;
}
