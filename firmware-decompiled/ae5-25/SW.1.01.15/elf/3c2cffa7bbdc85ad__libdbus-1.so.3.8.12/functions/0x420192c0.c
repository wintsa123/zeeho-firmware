// 功能：功能未能确认。
// 名称：FUN_420192c0
// 地址：0x420192c0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_420192c0(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    uVar1 = *(undefined4 *)(**(int **)(param_1 + 0x18) + 8);
  }
  return uVar1;
}
