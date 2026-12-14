// 功能：ELF 退出清理，0x21030 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1044c 调用 __cxa_finalize，再调用 0x1047c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x104dc
// 组件：libbt_controller_module.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021030 == '\0') {
    __cxa_finalize(DAT_0002102c);
    FUN_0001047c();
    DAT_00021030 = '\x01';
  }
  return;
}
