// 功能：功能未能确认；函数体调用了 FUN_00011cec。
// 名称：_FINI_0
// 地址：0x11d4c
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00049264 == '\0') {
    __cxa_finalize(DAT_00049260);
    FUN_00011cec();
    DAT_00049264 = '\x01';
  }
  return;
}
