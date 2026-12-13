// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<DefaultMD5Factory>
// 地址：0x310f5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<DefaultMD5Factory>(char *param_1)

{
  MakeShared<DefaultMD5Factory>(param_1);
  return;
}
