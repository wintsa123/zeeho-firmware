// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::c_str、std::__cxx11::string::size、FUN_002299a0，返回处理结果。
// 名称：FUN_00229944
// 地址：0x229944
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00229944(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  FUN_002299a0(param_1,uVar1,uVar2,param_1,param_2);
  return param_1;
}
