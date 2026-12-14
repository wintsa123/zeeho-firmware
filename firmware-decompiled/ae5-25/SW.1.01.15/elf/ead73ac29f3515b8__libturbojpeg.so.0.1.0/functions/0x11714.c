// 功能：ELF 退出清理，0x62298 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x114c0 调用 __cxa_finalize，再调用 0x116b4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11714
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00062298 == '\0') {
    __cxa_finalize(DAT_000621c0);
    FUN_000116b4();
    DAT_00062298 = '\x01';
  }
  return;
}
