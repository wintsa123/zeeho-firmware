// 功能：功能未能确认；可见对 __asan_region_is_poisoned 的调用。
// 名称：__asan_storeN_noabort
// 地址：0xd94c0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_storeN_noabort(void)

{
  int iVar1;

  iVar1 = __asan_region_is_poisoned();
  if (iVar1 == 0) {
    return;
  }
  FUN_000d7bcc();
  return;
}
