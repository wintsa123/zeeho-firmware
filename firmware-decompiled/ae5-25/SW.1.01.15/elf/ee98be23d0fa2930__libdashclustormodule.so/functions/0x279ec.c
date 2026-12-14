// 功能：ELF 退出清理，0x68f6c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x27684 调用 __cxa_finalize，再调用 0x2798c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x279ec
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00068f6c == '\0') {
    __cxa_finalize(DAT_00068f54);
    FUN_0002798c();
    DAT_00068f6c = '\x01';
  }
  return;
}
