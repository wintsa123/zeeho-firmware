// 功能：ELF 退出清理，0x4351c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1878c 调用 __cxa_finalize，再调用 0x18a14 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x18a74
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0004351c == '\0') {
    __cxa_finalize(DAT_00043370);
    FUN_00018a14();
    DAT_0004351c = '\x01';
  }
  return;
}
