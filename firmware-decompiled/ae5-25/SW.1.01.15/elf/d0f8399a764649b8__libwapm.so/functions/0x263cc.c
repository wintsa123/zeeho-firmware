// 功能：ELF 退出清理，0x5c8d0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x24d18 调用 __cxa_finalize，再调用 0x2636c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x263cc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0005c8d0 == '\0') {
    __cxa_finalize(DAT_0005c8b8);
    FUN_0002636c();
    DAT_0005c8d0 = '\x01';
  }
  return;
}
