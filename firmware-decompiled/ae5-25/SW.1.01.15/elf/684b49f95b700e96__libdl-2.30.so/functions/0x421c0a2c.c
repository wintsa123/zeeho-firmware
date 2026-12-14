// 功能：ELF 退出清理，0x421d208c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x421c08c8 调用 __cxa_finalize，再调用 0x421c09cc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x421c0a2c
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_421d208c == '\0') {
    __cxa_finalize(DAT_421d2088);
    FUN_421c09cc();
    DAT_421d208c = '\x01';
  }
  return;
}
