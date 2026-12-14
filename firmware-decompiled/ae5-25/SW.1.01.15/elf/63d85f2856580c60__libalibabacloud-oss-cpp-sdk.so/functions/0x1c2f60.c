// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::empty，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c2f60
// 地址：0x1c2f60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c2f60(int param_1)

{
  char cVar1;
  ostream *poVar2;

  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    poVar2 = std::operator<<(*(ostream **)(param_1 + 4),'\n');
    std::operator<<(poVar2,(string *)(param_1 + 0x14));
  }
  return;
}
