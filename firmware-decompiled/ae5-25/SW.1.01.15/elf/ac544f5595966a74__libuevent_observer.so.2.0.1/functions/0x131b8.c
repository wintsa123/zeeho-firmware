// 功能：ELF 退出清理，0x25130 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13128 调用 __cxa_finalize，再调用 0x13158 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x131b8
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00025130 == '\0') {
    __cxa_finalize(DAT_0002512c);
    FUN_00013158();
    DAT_00025130 = '\x01';
  }
  return;
}
