// 功能：ELF 退出清理，0x41d10 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x15b50 调用 __cxa_finalize，再调用 0x167d4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x16834
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (*(char *)(_FUN_00016860 + 0x1683e) == '\0') {
    if (*(int *)(FUN_00016860 + 0x16cb4) != 0) {
      __cxa_finalize(DAT_00040538);
    }
    FUN_000167d4();
    DAT_00041d10 = 1;
  }
  return;
}
