// 功能：ELF 退出清理，0x230b8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10cc8 调用 __cxa_finalize，再调用 0x10d24 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10d84
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230b8 == '\0') {
    __cxa_finalize(PTR_LOOP_0002309c);
    FUN_00010d24();
    DAT_000230b8 = '\x01';
  }
  return;
}
