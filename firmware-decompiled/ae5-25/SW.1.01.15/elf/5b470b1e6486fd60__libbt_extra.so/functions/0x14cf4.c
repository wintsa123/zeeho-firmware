// 功能：ELF 退出清理，0x2c300 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14c48 调用 __cxa_finalize，再调用 0x14c94 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x14cf4
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002c300 == '\0') {
    __cxa_finalize(DAT_0002c240);
    FUN_00014c94();
    DAT_0002c300 = '\x01';
  }
  return;
}
