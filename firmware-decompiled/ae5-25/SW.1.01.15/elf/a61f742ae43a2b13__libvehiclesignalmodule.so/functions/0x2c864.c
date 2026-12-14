// 功能：ELF 退出清理，0x5cb84 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2b624 调用 __cxa_finalize，再调用 0x2c804 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x2c864
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0005cb84 == '\0') {
    __cxa_finalize(DAT_0005cb80);
    FUN_0002c804();
    DAT_0005cb84 = '\x01';
  }
  return;
}
