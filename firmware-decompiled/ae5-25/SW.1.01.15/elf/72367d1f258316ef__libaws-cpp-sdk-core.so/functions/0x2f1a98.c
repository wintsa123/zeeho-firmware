// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Utils::EnumParseOverflowContainer>
// 地址：0x2f1a98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

EnumParseOverflowContainer * Aws::New<Aws::Utils::EnumParseOverflowContainer>(char *param_1)

{
  EnumParseOverflowContainer *pEVar1;

  pEVar1 = New<Aws::Utils::EnumParseOverflowContainer>(param_1);
  return pEVar1;
}
