// 功能：ELF 退出清理，0x28190 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x121bc 调用 __cxa_finalize，再调用 0x12210 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x12270
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00028190 == '\0') {
    __cxa_finalize(DAT_0002818c);
    FUN_00012210();
    DAT_00028190 = '\x01';
  }
  return;
}
