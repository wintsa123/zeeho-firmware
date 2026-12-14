// 功能：ELF 退出清理，0x250f4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12e64 调用 __cxa_finalize，再调用 0x12e94 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x12ef4
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000250f4 == '\0') {
    __cxa_finalize(DAT_000250f0);
    FUN_00012e94();
    DAT_000250f4 = '\x01';
  }
  return;
}
