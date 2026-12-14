// 功能：ELF 退出清理，0x24104 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12614 调用 __cxa_finalize，再调用 0x1265c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x126bc
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024104 == '\0') {
    __cxa_finalize(DAT_00024100);
    FUN_0001265c();
    DAT_00024104 = '\x01';
  }
  return;
}
