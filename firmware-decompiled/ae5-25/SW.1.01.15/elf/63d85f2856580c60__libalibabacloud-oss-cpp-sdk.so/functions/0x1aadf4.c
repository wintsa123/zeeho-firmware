// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::ios::rdstate、std::ios::rdbuf、std::ios::setstate、std::streambuf::~streambuf，操作全局量 PTR_FUN_001aadf4_1_00271e34，读写参数对象字段，返回处理结果。
// 名称：FUN_001aadf4
// 地址：0x1aadf4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

streambuf * FUN_001aadf4(streambuf *param_1)

{
  undefined4 uVar1;

  *(undefined ***)param_1 = &PTR_FUN_001aadf4_1_00271e34;
  uVar1 = std::ios::rdstate();
  std::ios::rdbuf((streambuf *)
                  (*(int *)(**(int **)(param_1 + 0x20) + -0xc) + *(int *)(param_1 + 0x20)));
  std::ios::setstate(*(int *)(param_1 + 0x20) + *(int *)(**(int **)(param_1 + 0x20) + -0xc),uVar1);
  std::streambuf::~streambuf(param_1);
  return param_1;
}
