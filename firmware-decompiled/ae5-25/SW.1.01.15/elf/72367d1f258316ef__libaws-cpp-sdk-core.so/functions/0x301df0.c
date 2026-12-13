// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<DefaultAES_KeyWrapFactory>
// 地址：0x301df0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<DefaultAES_KeyWrapFactory>(char *param_1)

{
  MakeShared<DefaultAES_KeyWrapFactory>(param_1);
  return;
}
