// 功能：功能未能确认；通过 unaff_gp + -0x1854 处的函数指针间接调用。
// 名称：FUN_ram_02da3cb8
// 地址：0x2da3cb8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da3cb8(int param_1)

{
  int unaff_gp;

  (**(code **)(unaff_gp + -0x1854))(param_1 + *(int *)(unaff_gp + -0x1e0d8));
  return 1;
}
