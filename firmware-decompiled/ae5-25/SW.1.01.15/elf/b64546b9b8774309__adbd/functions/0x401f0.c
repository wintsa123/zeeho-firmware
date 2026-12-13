// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000401f0
// 地址：0x401f0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000401f0(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}
