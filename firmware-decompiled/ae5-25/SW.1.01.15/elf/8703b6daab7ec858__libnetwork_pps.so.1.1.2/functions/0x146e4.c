// 功能：ELF 退出清理，0x28138 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14648 调用 __cxa_finalize，再调用 0x14684 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x146e4
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00028138 == '\0') {
    __cxa_finalize(DAT_00028134);
    FUN_00014684();
    DAT_00028138 = '\x01';
  }
  return;
}
