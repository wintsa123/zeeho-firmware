// 功能：功能未能确认；可见对 std::terminate 的调用。
// 名称：__cxa_allocate_exception
// 地址：0x41c9b67c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int __cxa_allocate_exception(int param_1)

{
  void *pvVar1;

  pvVar1 = malloc(param_1 + 0x80U);
  if ((pvVar1 == (void *)0x0) &&
     (pvVar1 = (void *)FUN_41c9b5ac(param_1 + 0x80U), pvVar1 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  pvVar1 = memset(pvVar1,0,0x80);
  return (int)pvVar1 + 0x80;
}
