// 功能：功能未能确认。
// 名称：FUN_000274e0
// 地址：0x274e0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000274e0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 0x28) = *param_2;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  return;
}
