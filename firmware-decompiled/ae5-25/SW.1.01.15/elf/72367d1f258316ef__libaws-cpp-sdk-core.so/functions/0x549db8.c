// 功能：判断字符是否可作为 profile 标识符字符（字母/数字/下划线等）；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00549db8
// 地址：0x549db8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00549db8(byte param_1)

{
  undefined4 uVar1;

  if ((param_1 - 9 < 0x18) && ((1 << (param_1 - 9 & 0xff) & 0x800013U) != 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
