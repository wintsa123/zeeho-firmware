// 功能：ELF 退出清理，0x29144 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x15b4c 调用 __cxa_finalize，再调用 0x15bac 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x15c0c
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00029144 == '\0') {
    __cxa_finalize(DAT_00029140);
    FUN_00015bac();
    DAT_00029144 = '\x01';
  }
  return;
}
