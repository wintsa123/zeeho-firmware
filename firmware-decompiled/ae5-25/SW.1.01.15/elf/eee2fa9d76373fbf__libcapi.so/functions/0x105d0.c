// 功能：功能未能确认；函数体调用了 FUN_00010520。
// 名称：_FINI_0
// 地址：0x105d0
// 组件：libcapi.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_00018840);
    FUN_00010520();
    __bss_start__ = 1;
    return;
  }
  return;
}
