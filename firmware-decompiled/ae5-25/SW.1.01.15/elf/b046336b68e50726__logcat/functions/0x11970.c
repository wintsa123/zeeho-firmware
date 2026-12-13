// 功能：功能未能确认；函数体调用了 FUN_00011920。
// 名称：_FINI_0
// 地址：0x11970
// 组件：logcat
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230e8 == '\0') {
    FUN_00011920();
    DAT_000230e8 = '\x01';
  }
  return;
}
