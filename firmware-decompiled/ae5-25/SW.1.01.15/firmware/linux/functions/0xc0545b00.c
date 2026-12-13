// 功能：功能未能确认。
// 名称：gpiod_to_chip
// 地址：0xc0545b00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gpiod_to_chip(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != (int *)0x0) && (uVar1 = 0, *param_1 != 0)) {
    uVar1 = *(undefined4 *)(*param_1 + 0x184);
  }
  return uVar1;
}
