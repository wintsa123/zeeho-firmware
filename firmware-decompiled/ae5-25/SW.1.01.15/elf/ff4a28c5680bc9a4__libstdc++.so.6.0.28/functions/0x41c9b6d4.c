// 功能：功能未能确认；可见对 std::terminate 的调用。
// 名称：__cxa_allocate_dependent_exception
// 地址：0x41c9b6d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_allocate_dependent_exception(void)

{
  void *__s;

  __s = malloc(0x78);
  if ((__s == (void *)0x0) && (__s = (void *)FUN_41c9b5ac(0x78), __s == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  memset(__s,0,0x78);
  return;
}
