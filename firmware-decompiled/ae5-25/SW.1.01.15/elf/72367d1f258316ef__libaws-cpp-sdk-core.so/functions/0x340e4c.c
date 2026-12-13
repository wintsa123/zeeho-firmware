// 功能：功能未能确认；可见对 Now、GetHour 的调用。
// 名称：CalculateCurrentHour
// 地址：0x340e4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::CalculateCurrentHour() */

undefined4 Aws::Utils::DateTime::CalculateCurrentHour(void)

{
  undefined4 uVar1;
  DateTime aDStack_18 [16];

  Now(aDStack_18);
  uVar1 = GetHour(SUB41(aDStack_18,0));
  return uVar1;
}
