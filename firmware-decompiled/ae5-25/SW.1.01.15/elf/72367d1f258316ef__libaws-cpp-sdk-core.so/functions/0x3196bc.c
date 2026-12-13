// 功能：功能未能确认。
// 名称：InitializeEnumOverflowContainer
// 地址：0x3196bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::InitializeEnumOverflowContainer() */

void Aws::InitializeEnumOverflowContainer(void)

{
  DAT_0068825c = New<Aws::Utils::EnumParseOverflowContainer>("GlobalEnumOverflowContainer");
  return;
}
