// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<DefaultSHA256HmacFactory>
// 地址：0x2fe5fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<DefaultSHA256HmacFactory>(char *param_1)

{
  MakeShared<DefaultSHA256HmacFactory>(param_1);
  return;
}
