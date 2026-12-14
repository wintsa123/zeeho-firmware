// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c44d0、FUN_001c4544、std::__cxx11::string::string、FUN_001b6096，读写参数对象字段，返回处理结果。
// 名称：FUN_001b614a
// 地址：0x1b614a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001b614a(int param_1)

{
  undefined4 uVar1;

  FUN_001c44d0(param_1);
  FUN_001c4544(param_1 + 0x28);
  std::__cxx11::string::string((string *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  std::__cxx11::string::string((string *)(param_1 + 0x7c));
  uVar1 = FUN_001b6096();
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  *(undefined1 *)(param_1 + 0x98) = 0;
  return param_1;
}
