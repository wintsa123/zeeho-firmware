// 功能：内部辅助逻辑：调用 aws_isxdigit，读取字段并返回状态；入参 param_1，返回单字节标志/状态。
// 名称：FUN_00554ab2
// 地址：0x554ab2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00554ab2(char param_1)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = aws_isxdigit(param_1);
  if ((iVar1 == 0) && (param_1 != ':')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
