// 功能：ELF 退出清理，0x22078 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10f54 调用 __cxa_finalize，再调用 0x10f84 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10fe4
// 组件：libspaccessory_manager.so.2.20.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022078 == '\0') {
    __cxa_finalize(DAT_00022074);
    FUN_00010f84();
    DAT_00022078 = '\x01';
  }
  return;
}
