// 功能：ELF 退出清理，0x27150 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x144dc 调用 __cxa_finalize，再调用 0x1450c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1456c
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00027150 == '\0') {
    __cxa_finalize(DAT_0002714c);
    FUN_0001450c();
    DAT_00027150 = '\x01';
  }
  return;
}
