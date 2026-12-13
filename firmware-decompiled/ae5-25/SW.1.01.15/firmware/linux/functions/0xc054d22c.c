// 功能：功能未能确认。
// 名称：__clk_get_name
// 地址：0xc054d22c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __clk_get_name(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)*param_1;
  }
  return uVar1;
}
