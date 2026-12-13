// 功能：功能未能确认；调用 FUN_ram_02d6b1d0。
// 名称：FUN_ram_02d22e88
// 地址：0x2d22e88
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d22e88(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02d6b1d0(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
