// 功能：功能未能确认；可见对 aws_isxdigit 的调用。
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
