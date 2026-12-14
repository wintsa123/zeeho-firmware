// 功能：ELF 退出清理，0x230ec 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10f94 调用 __cxa_finalize，再调用 0x10fec 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1104c
// 组件：libidirectfbvideoprovider_v4l.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230ec == '\0') {
    __cxa_finalize(PTR_LOOP_000230d0);
    FUN_00010fec();
    DAT_000230ec = '\x01';
  }
  return;
}
