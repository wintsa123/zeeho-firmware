// 功能：ELF 退出清理，0x2504c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11bec 调用 __cxa_finalize，再调用 0x11c1c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11c7c
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002504c == '\0') {
    __cxa_finalize(DAT_00025048);
    FUN_00011c1c();
    DAT_0002504c = '\x01';
  }
  return;
}
