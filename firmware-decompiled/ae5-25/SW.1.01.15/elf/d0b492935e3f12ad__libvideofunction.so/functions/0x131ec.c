// 功能：功能未能确认；函数体调用了 FUN_0001318c。
// 名称：_FINI_0
// 地址：0x131ec
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002718c == '\0') {
    __cxa_finalize(DAT_00027188);
    FUN_0001318c();
    DAT_0002718c = '\x01';
  }
  return;
}
