// 功能：功能未能确认；可见对 EnumParseOverflowContainer、Free 的调用。
// 名称：Delete<Aws::Utils::EnumParseOverflowContainer>
// 地址：0x319a86
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::is_polymorphic<Aws::Utils::EnumParseOverflowContainer>::value, void>::type
   Aws::Delete<Aws::Utils::EnumParseOverflowContainer>(Aws::Utils::EnumParseOverflowContainer*) */

void Aws::Delete<Aws::Utils::EnumParseOverflowContainer>(EnumParseOverflowContainer *param_1)

{
  if (param_1 != (EnumParseOverflowContainer *)0x0) {
    Utils::EnumParseOverflowContainer::~EnumParseOverflowContainer(param_1);
    Free(param_1);
  }
  return;
}
