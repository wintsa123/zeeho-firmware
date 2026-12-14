// 功能：ELF 退出清理，0x34e598 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1bb7c8 调用 __cxa_finalize，再调用 0x1c79f4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1c7a54
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0034e598 == '\0') {
    __cxa_finalize(DAT_0034e564);
    FUN_001c79f4();
    DAT_0034e598 = '\x01';
  }
  return;
}
