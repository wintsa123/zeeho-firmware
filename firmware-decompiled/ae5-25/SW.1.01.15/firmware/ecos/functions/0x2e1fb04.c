// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_ram_02e1fb04
// 地址：0x2e1fb04
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1fb04(int param_1,int param_2)

{
  if (param_2 == 0) {
    return 0xffffffe8;
  }
  *(int *)(*(int *)(param_1 + 0x29c) + 0x6f0) = param_2;
  return 0;
}
