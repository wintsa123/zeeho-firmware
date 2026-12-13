// 功能：功能未能确认；可见对 Now、Millis 的调用。
// 名称：CurrentTimeMillis
// 地址：0x340c88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::CurrentTimeMillis() */

undefined8 Aws::Utils::DateTime::CurrentTimeMillis(void)

{
  undefined8 uVar1;
  DateTime aDStack_18 [16];

  Now(aDStack_18);
  uVar1 = Millis();
  return uVar1;
}
