// 功能：功能未能确认；函数体调用了 FUN_41fe67e0。
// 名称：_FINI_0
// 地址：0x41fe6840
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_42005c4c == '\0') {
    __cxa_finalize(DAT_42005c48);
    FUN_41fe67e0();
    DAT_42005c4c = '\x01';
  }
  return;
}
