// 功能：功能未能确认；可见对 aws_profile_get_property、aws_profile_property_get_value 的调用。
// 名称：FUN_00421958
// 地址：0x421958
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00421958(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_profile_get_property(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = aws_profile_property_get_value(iVar1);
  }
  return uVar2;
}
