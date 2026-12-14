// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0022a40c、std::__cxx11::string::c_str、FUN_0022a35c、std::__cxx11::string::~string，返回处理结果。
// 名称：FUN_0022a4ae
// 地址：0x22a4ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022a4ae(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  string asStack_20 [24];

  FUN_0022a40c(asStack_20,param_2);
  uVar1 = std::__cxx11::string::c_str();
  FUN_0022a35c(param_1,uVar1);
  std::__cxx11::string::~string(asStack_20);
  return param_1;
}
