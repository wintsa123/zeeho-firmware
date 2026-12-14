// 功能：ELF 退出清理，0x3ab00 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1785c 调用 __cxa_finalize，再调用 0x178fc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1795c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003ab00 == '\0') {
    __cxa_finalize(DAT_000394e4);
    FUN_000178fc();
    DAT_0003ab00 = '\x01';
  }
  return;
}
