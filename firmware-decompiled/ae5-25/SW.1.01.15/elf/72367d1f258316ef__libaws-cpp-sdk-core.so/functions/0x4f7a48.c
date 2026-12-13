// 功能：功能未能确认。
// 名称：FUN_004f7a48
// 地址：0x4f7a48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004f7a48(int *param_1)

{
  undefined1 uVar1;

  if ((param_1 == (int *)0x0) ||
     (((*(byte *)(param_1 + 3) & 1) == 0 &&
      (((*param_1 != 0 || (param_1[1] != 0)) || (param_1[2] != 0)))))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
