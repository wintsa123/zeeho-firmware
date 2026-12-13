// 功能：功能未能确认；可见对 SsoSessionPropertyAccessFunctions 的调用。
// 名称：FUN_003a30a8
// 地址：0x3a30a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a30a8(void)

{
  SsoSessionPropertyAccessFunctions *this;

  this = (SsoSessionPropertyAccessFunctions *)&DAT_0068912c;
  while (this != (SsoSessionPropertyAccessFunctions *)&DAT_006890e4) {
    this = this + -0x24;
    Aws::Config::SsoSessionPropertyAccessFunctions::~SsoSessionPropertyAccessFunctions(this);
  }
  return;
}
