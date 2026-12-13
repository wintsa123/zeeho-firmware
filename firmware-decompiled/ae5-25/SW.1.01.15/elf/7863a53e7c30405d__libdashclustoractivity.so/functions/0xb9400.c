// 功能：功能未能确认；函数体调用了 FUN_000b93a0。
// 名称：_FINI_0
// 地址：0xb9400
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_02135d68 == '\0') {
    __cxa_finalize(DAT_02135d08);
    FUN_000b93a0();
    DAT_02135d68 = '\x01';
  }
  return;
}
