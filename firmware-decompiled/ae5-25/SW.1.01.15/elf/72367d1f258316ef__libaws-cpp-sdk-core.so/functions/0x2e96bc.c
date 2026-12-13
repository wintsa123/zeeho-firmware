// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<DefaultCRC32CFactory>
// 地址：0x2e96bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<DefaultCRC32CFactory>(char *param_1)

{
  MakeShared<DefaultCRC32CFactory>(param_1);
  return;
}
