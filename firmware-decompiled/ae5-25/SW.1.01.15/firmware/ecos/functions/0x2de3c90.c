// 功能：功能未能确认；调用 FUN_ram_02de3c1c。
// 名称：FUN_ram_02de3c90
// 地址：0x2de3c90
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de3c90(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02de3c1c(param_1,0);
  *param_3 = uVar1;
  *param_4 = *(undefined4 *)(param_1 + 0x89c);
  return 0;
}
