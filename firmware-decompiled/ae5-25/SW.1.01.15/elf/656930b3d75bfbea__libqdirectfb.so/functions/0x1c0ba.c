// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_0001c0ba
// 地址：0x1c0ba
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void * FUN_0001c0ba(void)

{
  void *pvVar1;

  if (DAT_00034510 == (void *)0x0) {
    pvVar1 = operator_new(4);
    FUN_0001b21a();
    DAT_00034510 = pvVar1;
  }
  return DAT_00034510;
}
