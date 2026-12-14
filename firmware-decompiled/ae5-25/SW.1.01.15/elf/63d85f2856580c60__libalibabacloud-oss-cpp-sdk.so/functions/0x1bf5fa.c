// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::c_str、std::__cxx11::string::length、FUN_001bf550。
// 名称：FUN_001bf5fa
// 地址：0x1bf5fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bf5fa(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::length();
  FUN_001bf550(param_1,uVar1,uVar2,param_3);
  return;
}
