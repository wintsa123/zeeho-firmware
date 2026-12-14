// 功能：检查连接扩展标志 +0x6b0 的第 3 位是否打开
// 名称：FUN_004ac5b8
// 地址：0x4ac5b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004ac5b8(int param_1)

{
  undefined1 uVar1;

  if ((param_1 == 0) || ((*(byte *)(param_1 + 0x6b0) & 8) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
