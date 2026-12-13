// 功能：功能未能确认；函数体调用了 FUN_421834b4。
// 名称：_FINI_0
// 地址：0x42183514
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_42198250 == '\0') {
    __cxa_finalize(DAT_42197230);
    FUN_421834b4();
    DAT_42198250 = '\x01';
  }
  return;
}
