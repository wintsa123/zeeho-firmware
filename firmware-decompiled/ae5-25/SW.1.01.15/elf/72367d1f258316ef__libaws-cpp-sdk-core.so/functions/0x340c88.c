// 功能：DateTime::CurrentTimeMillis：先调用 Now 取得当前 DateTime 再取其 Millis 毫秒值返回。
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
