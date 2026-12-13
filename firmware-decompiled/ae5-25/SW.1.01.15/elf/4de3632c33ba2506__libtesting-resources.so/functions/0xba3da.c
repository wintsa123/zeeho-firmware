// 功能：功能未能确认；可见对 AlwaysTrue 的调用。
// 名称：AlwaysFalse
// 地址：0xba3da
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::AlwaysFalse() */

byte testing::internal::AlwaysFalse(void)

{
  byte bVar1;

  bVar1 = AlwaysTrue();
  return bVar1 ^ 1;
}
