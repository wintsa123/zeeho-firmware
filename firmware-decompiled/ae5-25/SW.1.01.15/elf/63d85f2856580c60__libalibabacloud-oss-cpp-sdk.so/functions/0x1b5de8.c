// 功能：功能未能确认；可见对 localeconv 的调用。
// 名称：FUN_001b5de8
// 地址：0x1b5de8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char FUN_001b5de8(void)

{
  lconv *plVar1;
  char cVar2;

  plVar1 = localeconv();
  if (plVar1 == (lconv *)0x0) {
    cVar2 = '\0';
  }
  else {
    cVar2 = *plVar1->decimal_point;
  }
  return cVar2;
}
