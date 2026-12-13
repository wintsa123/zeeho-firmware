// 功能：功能未能确认。
// 名称：FUN_000e47e0
// 地址：0xe47e0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e47e0(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(param_1 + 4) + 0x18) & 0x800) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
