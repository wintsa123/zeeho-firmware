// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::empty、std::__cxx11::string::length，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c1634
// 地址：0x1c1634
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c1634(int param_1)

{
  char cVar1;
  char *pcVar2;

  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    std::__cxx11::string::length();
    pcVar2 = (char *)std::__cxx11::string::operator[](param_1 + 0x10);
    if (*pcVar2 == ' ') {
      return;
    }
    if (*pcVar2 != '\n') {
      std::__cxx11::string::operator+=((string *)(param_1 + 0x10),'\n');
    }
  }
  std::__cxx11::string::operator+=((string *)(param_1 + 0x10),(string *)(param_1 + 0x28));
  return;
}
