// 功能：ELF 退出清理，0x240f0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x127cc 调用 __cxa_finalize，再调用 0x128ac 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1290c
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000240f0 == '\0') {
    __cxa_finalize(DAT_000240ec);
    FUN_000128ac();
    DAT_000240f0 = '\x01';
  }
  return;
}
