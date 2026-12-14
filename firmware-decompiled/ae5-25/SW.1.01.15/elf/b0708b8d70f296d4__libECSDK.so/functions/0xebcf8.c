// 功能：ELF 退出清理，0x363430 标记非零时直接返回，否则先检查终结函数指针，非空时经 0xe9c38 调用 __cxa_finalize，再调用 0xebc98 并将该字节置 1。
// 名称：_FINI_0
// 地址：0xebcf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00363430 == '\0') {
    __cxa_finalize(DAT_0032e178);
    FUN_000ebc98();
    DAT_00363430 = '\x01';
  }
  return;
}
