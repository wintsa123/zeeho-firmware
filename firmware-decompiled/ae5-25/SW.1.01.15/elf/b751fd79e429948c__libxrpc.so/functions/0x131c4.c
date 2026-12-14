// 功能：ELF 退出清理，0x28168 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13134 调用 __cxa_finalize，再调用 0x13164 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x131c4
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00028168 == '\0') {
    __cxa_finalize(DAT_00028164);
    FUN_00013164();
    DAT_00028168 = '\x01';
  }
  return;
}
