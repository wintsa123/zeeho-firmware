// 功能：功能未能确认；函数体调用了 FUN_00010a1c。
// 名称：_FINI_0
// 地址：0x10a6c
// 组件：logset
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021050 == '\0') {
    FUN_00010a1c();
    DAT_00021050 = '\x01';
  }
  return;
}
