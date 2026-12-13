// 功能：功能未能确认。
// 名称：FUN_005680d0
// 地址：0x5680d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_005680d0(int param_1)

{
  undefined1 uVar1;

  if ((param_1 == 0) ||
     (((*(int *)(param_1 + 4) != -1 && (param_1 == -8)) ||
      (*(char *)(*(int *)(param_1 + 4) + param_1 + 8) != '\0')))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
