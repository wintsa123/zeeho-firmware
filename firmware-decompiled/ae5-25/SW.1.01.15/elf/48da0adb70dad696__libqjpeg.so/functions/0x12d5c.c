// 功能：功能未能确认；函数体调用了 FUN_00012cfc。
// 名称：_FINI_0
// 地址：0x12d5c
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00026224 == '\0') {
    __cxa_finalize(DAT_0002621c);
    FUN_00012cfc();
    DAT_00026224 = '\x01';
  }
  return;
}
