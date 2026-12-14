// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、FUN_0021e760，读写参数对象字段，返回处理结果。
// 名称：FUN_0021df6e
// 地址：0x21df6e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_0021df6e(string *param_1,string *param_2)

{
  undefined4 uVar1;

  std::__cxx11::string::string(param_1,param_2);
  std::__cxx11::string::string(param_1 + 0x18,param_2 + 0x18);
  std::__cxx11::string::string(param_1 + 0x30,param_2 + 0x30);
  std::__cxx11::string::string(param_1 + 0x48,param_2 + 0x48);
  std::__cxx11::string::string(param_1 + 0x60,param_2 + 0x60);
  uVar1 = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  FUN_0021e760(param_1 + 0x88,param_2 + 0x88);
  std::__cxx11::string::string(param_1 + 0x94,param_2 + 0x94);
  uVar1 = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)(param_1 + 0xbc) = uVar1;
  return param_1;
}
