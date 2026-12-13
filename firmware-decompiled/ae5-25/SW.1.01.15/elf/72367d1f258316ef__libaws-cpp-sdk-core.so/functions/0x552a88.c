// 功能：功能未能确认；可见对 aws_is_ipv4、aws_is_ipv6 的调用。
// 名称：FUN_00552a88
// 地址：0x552a88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00552a88(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = aws_is_ipv4(param_1,param_2);
  if ((iVar1 == 0) && (iVar1 = aws_is_ipv6(param_1,param_2,param_3), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
