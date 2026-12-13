// 功能：功能未能确认；可见对 Now、SecondsWithMSPrecision 的调用。
// 名称：ComputeCurrentTimestampInAmazonFormat
// 地址：0x340e6e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::ComputeCurrentTimestampInAmazonFormat() */

undefined4 Aws::Utils::DateTime::ComputeCurrentTimestampInAmazonFormat(void)

{
  undefined4 uVar1;
  DateTime aDStack_18 [16];

  Now(aDStack_18);
  uVar1 = SecondsWithMSPrecision();
  return uVar1;
}
