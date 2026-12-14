// 功能：ELF 退出清理，0x69da8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2ae9c 调用 __cxa_finalize，再调用 0x2afd8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x2b038
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00069da8 == '\0') {
    __cxa_finalize(DAT_00069d74);
    FUN_0002afd8();
    DAT_00069da8 = '\x01';
  }
  return;
}
