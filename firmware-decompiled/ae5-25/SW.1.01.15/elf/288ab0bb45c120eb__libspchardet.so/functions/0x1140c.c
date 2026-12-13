// 功能：功能未能确认；函数体调用了 FUN_000113ac。
// 名称：_FINI_0
// 地址：0x1140c
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000391d0 == '\0') {
    __cxa_finalize(DAT_000390b8);
    FUN_000113ac();
    DAT_000391d0 = '\x01';
  }
  return;
}
