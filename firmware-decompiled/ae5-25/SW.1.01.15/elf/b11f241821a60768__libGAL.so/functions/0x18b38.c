// 功能：ELF 退出清理，0x554f0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x17fe8 调用 __cxa_finalize，再调用 0x18ad8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x18b38
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000554f0 == '\0') {
    __cxa_finalize(DAT_0004b3f8);
    FUN_00018ad8();
    DAT_000554f0 = '\x01';
  }
  return;
}
