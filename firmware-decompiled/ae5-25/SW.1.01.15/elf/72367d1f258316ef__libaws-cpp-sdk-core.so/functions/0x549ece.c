// 功能：功能未能确认。
// 名称：FUN_00549ece
// 地址：0x549ece
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00549ece(int param_1)

{
  undefined1 uVar1;

  if ((**(char **)(param_1 + 4) == '#') || (**(char **)(param_1 + 4) == ';')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
