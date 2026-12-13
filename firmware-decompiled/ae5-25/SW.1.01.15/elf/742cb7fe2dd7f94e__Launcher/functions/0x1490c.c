// 功能：功能未能确认；函数体调用了 FUN_000148bc。
// 名称：_FINI_0
// 地址：0x1490c
// 组件：Launcher
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (_edata == '\0') {
    FUN_000148bc();
    _edata = '\x01';
  }
  return;
}
