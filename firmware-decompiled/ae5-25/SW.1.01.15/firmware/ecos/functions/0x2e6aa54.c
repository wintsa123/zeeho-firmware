// 功能：功能未能确认；调用 FUN_ram_02d10ba6。
// 名称：FUN_ram_02e6aa54
// 地址：0x2e6aa54
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6aa54(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  FUN_ram_02d10ba6(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + param_3;
  *param_4 = param_3;
  return 0;
}
