// 功能：功能未能确认；函数体调用了 FUN_00012e94。
// 名称：_FINI_0
// 地址：0x12ef4
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000250f4 == '\0') {
    __cxa_finalize(DAT_000250f0);
    FUN_00012e94();
    DAT_000250f4 = '\x01';
  }
  return;
}
