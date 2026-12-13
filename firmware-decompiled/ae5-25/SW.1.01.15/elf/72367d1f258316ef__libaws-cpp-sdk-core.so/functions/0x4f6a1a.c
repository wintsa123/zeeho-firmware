// 功能：功能未能确认。
// 名称：FUN_004f6a1a
// 地址：0x4f6a1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004f6a1a(int param_1)

{
  undefined1 uVar1;

  if ((param_1 == 0) || (*(char *)(param_1 + 8) == '\x01')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
