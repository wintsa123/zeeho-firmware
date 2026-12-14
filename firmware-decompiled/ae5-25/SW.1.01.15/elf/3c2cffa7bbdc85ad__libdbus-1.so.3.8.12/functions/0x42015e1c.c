// 功能：ELF 退出清理，0x42049420 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x420153b0 调用 __cxa_finalize，再调用 0x42015dbc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x42015e1c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_42049420 == '\0') {
    __cxa_finalize(DAT_420493c0);
    FUN_42015dbc();
    DAT_42049420 = '\x01';
  }
  return;
}
