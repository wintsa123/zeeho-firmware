// 功能：功能未能确认；函数体调用了 FUN_414d382c。
// 名称：_FINI_0
// 地址：0x414d388c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_4178d140 == '\0') {
    __cxa_finalize(DAT_4178cbf0);
    FUN_414d382c();
    DAT_4178d140 = '\x01';
  }
  return;
}
