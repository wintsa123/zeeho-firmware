// 功能：ELF 退出清理，0x3a408 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x21424 调用 __cxa_finalize，再调用 0x215fc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x2165c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003a408 == '\0') {
    __cxa_finalize(DAT_0003a404);
    FUN_000215fc();
    DAT_0003a408 = '\x01';
  }
  return;
}
