// 功能：功能未能确认；函数体调用了 FUN_000126e4。
// 名称：_FINI_0
// 地址：0x12744
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00028218 == '\0') {
    __cxa_finalize(DAT_000281c8);
    FUN_000126e4();
    DAT_00028218 = '\x01';
  }
  return;
}
