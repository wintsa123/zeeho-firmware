// 功能：析构静态 SsoSessionPropertyAccessFunctions 数组：从 68912c 逆序逐项释放到 6890e4 的各属性访问器。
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
