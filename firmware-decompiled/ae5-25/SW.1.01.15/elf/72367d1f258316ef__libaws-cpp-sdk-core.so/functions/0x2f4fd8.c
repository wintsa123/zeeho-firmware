// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<DefaultSHA256Factory>
// 地址：0x2f4fd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<DefaultSHA256Factory>(char *param_1)

{
  MakeShared<DefaultSHA256Factory>(param_1);
  return;
}
