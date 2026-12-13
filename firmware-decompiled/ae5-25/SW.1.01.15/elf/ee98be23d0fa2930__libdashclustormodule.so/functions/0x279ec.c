// 功能：功能未能确认；函数体调用了 FUN_0002798c。
// 名称：_FINI_0
// 地址：0x279ec
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00068f6c == '\0') {
    __cxa_finalize(DAT_00068f54);
    FUN_0002798c();
    DAT_00068f6c = '\x01';
  }
  return;
}
