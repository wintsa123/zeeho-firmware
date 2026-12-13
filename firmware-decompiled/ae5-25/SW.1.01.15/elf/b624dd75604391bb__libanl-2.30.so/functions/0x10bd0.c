// 功能：功能未能确认；函数体调用了 FUN_00010b70。
// 名称：_FINI_0
// 地址：0x10bd0
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230e0 == '\0') {
    __cxa_finalize(DAT_000230c4);
    FUN_00010b70();
    DAT_000230e0 = '\x01';
  }
  return;
}
