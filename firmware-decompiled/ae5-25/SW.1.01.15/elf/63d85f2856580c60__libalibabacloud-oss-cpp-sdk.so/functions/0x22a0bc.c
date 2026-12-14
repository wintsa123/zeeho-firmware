// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::c_str、std::__cxx11::string::size、FUN_0022a0e8，返回处理结果。
// 名称：FUN_0022a0bc
// 地址：0x22a0bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022a0bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  FUN_0022a0e8(param_1,uVar1,uVar2,param_1,param_2);
  return param_1;
}
