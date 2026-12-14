// 功能：ELF 退出清理，0xf6ea0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2f278 调用 __cxa_finalize，再调用 0x2f2ec 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x2f34c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000f6ea0 == '\0') {
    __cxa_finalize(DAT_000f6410);
    FUN_0002f2ec();
    DAT_000f6ea0 = '\x01';
  }
  return;
}
