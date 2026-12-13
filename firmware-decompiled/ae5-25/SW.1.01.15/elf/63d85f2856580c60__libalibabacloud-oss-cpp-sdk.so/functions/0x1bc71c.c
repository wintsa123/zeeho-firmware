// 功能：功能未能确认；可见对 std::__cxx11::string::data、std::__cxx11::string::length 的调用。
// 名称：FUN_001bc71c
// 地址：0x1bc71c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_001bc71c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  FUN_001be470(param_1,4,1,param_4,param_2);
  uVar1 = std::__cxx11::string::data();
  uVar2 = std::__cxx11::string::length();
  uVar1 = FUN_001bbe5c(uVar1,uVar2);
  *param_1 = uVar1;
  return param_1;
}
