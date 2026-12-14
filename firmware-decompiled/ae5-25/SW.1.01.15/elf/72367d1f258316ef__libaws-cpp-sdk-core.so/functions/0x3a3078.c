// 功能：析构静态 ProfilePropertyAccessFunctions 数组：从 6890e4 逆序逐项释放到 688f7c（步长 0x24）的 std::function 表。
// 名称：FUN_003a3078
// 地址：0x3a3078
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a3078(void)

{
  ProfilePropertyAccessFunctions *this;

  this = (ProfilePropertyAccessFunctions *)&DAT_006890e4;
  while (this != (ProfilePropertyAccessFunctions *)&DAT_00688f7c) {
    this = this + -0x24;
    Aws::Config::ProfilePropertyAccessFunctions::~ProfilePropertyAccessFunctions(this);
  }
  return;
}
