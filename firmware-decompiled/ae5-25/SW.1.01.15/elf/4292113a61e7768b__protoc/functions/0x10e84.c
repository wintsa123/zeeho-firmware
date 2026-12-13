// 功能：功能未能确认；函数体调用了 FUN_00010e34。
// 名称：_FINI_0
// 地址：0x10e84
// 组件：protoc
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002206c == '\0') {
    FUN_00010e34();
    DAT_0002206c = '\x01';
  }
  return;
}
