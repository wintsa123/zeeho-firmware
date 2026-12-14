// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_001919c2
// 地址：0x1919c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001919c2(int param_1,string *param_2)

{
  std::__cxx11::string::operator=((string *)(param_1 + 4),param_2);
  return;
}
