// 功能：功能未能确认；可见调用方 aws_signing_build_authorization_value。
// 名称：FUN_0040cf88
// 地址：0x40cf88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040cf88(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_1 == 4)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
