// 功能：功能未能确认；可见对 std::terminate 的调用。
// 名称：__cxa_allocate_dependent_exception
// 地址：0x234f8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __cxa_allocate_dependent_exception(void)

{
  void *__s;

  __s = malloc(0x78);
  if ((__s == (void *)0x0) && (__s = (void *)FUN_00234e30(0x78), __s == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  memset(__s,0,0x78);
  return;
}
