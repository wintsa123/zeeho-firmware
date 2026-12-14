// 功能：ELF 退出清理，0x29274 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14184 调用 __cxa_finalize，再调用 0x14200 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x14260
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00029274 == '\0') {
    __cxa_finalize(DAT_00029270);
    FUN_00014200();
    DAT_00029274 = '\x01';
  }
  return;
}
