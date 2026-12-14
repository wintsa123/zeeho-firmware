// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string，读写参数对象字段，返回处理结果。
// 名称：FUN_002174fc
// 地址：0x2174fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_002174fc(string *param_1,string *param_2)

{
  undefined4 uVar1;

  std::__cxx11::string::string(param_1,param_2);
  std::__cxx11::string::string(param_1 + 0x18,param_2 + 0x18);
  std::__cxx11::string::string(param_1 + 0x30,param_2 + 0x30);
  std::__cxx11::string::string(param_1 + 0x48,param_2 + 0x48);
  std::__cxx11::string::string(param_1 + 0x60,param_2 + 0x60);
  std::__cxx11::string::string(param_1 + 0x78,param_2 + 0x78);
  std::__cxx11::string::string(param_1 + 0x90,param_2 + 0x90);
  uVar1 = *(undefined4 *)(param_2 + 0xac);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined4 *)(param_1 + 0xac) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  std::__cxx11::string::string(param_1 + 0xb8,param_2 + 0xb8);
  return param_1;
}
