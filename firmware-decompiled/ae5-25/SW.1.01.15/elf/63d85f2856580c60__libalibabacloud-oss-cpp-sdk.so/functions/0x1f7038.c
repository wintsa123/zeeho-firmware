// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::~string，操作全局量 DAT_0027c8c8、DAT_0027c898，包含循环遍历。
// 名称：FUN_001f7038
// 地址：0x1f7038
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001f7038(void)

{
  string *this;

  this = (string *)&DAT_0027c8c8;
  while (this != (string *)&DAT_0027c898) {
    this = this + -0x18;
    std::__cxx11::string::~string(this);
  }
  return;
}
