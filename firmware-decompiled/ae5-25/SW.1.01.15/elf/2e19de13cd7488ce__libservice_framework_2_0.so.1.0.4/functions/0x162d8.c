// 功能：功能未能确认；函数体调用了 FUN_00016278。
// 名称：_FINI_0
// 地址：0x162d8
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002f21c == '\0') {
    __cxa_finalize(DAT_0002f210);
    FUN_00016278();
    DAT_0002f21c = '\x01';
  }
  return;
}
