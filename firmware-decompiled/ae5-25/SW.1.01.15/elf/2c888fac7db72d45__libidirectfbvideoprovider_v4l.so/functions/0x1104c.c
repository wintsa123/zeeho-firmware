// 功能：功能未能确认；函数体调用了 FUN_00010fec。
// 名称：_FINI_0
// 地址：0x1104c
// 组件：libidirectfbvideoprovider_v4l.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230ec == '\0') {
    __cxa_finalize(PTR_LOOP_000230d0);
    FUN_00010fec();
    DAT_000230ec = '\x01';
  }
  return;
}
