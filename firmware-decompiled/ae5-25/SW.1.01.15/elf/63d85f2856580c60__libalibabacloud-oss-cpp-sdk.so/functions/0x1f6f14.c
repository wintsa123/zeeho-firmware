// 功能：功能未能确认；可见对 string 的调用。
// 名称：FUN_001f6f14
// 地址：0x1f6f14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001f6f14(void)

{
  string *this;

  this = (string *)&DAT_0027c894;
  while (this != (string *)&DAT_0027c864) {
    this = this + -0x18;
    std::__cxx11::string::~string(this);
  }
  return;
}
