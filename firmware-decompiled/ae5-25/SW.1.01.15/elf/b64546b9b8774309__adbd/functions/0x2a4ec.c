// 功能：功能未能确认；函数体调用了 FUN_00029522。
// 名称：FUN_0002a4ec
// 地址：0x2a4ec
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002a4ec(undefined4 param_1)

{
  uint uVar1;

  uVar1 = FUN_00029522(param_1);
  return (uVar1 >> 4) * 0xfb + uVar1 * 0x45bb + (uVar1 >> 0xe) * 7;
}
