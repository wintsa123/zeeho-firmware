// 功能：功能未能确认；函数体调用了 FUN_00016e8c。
// 名称：_FINI_0
// 地址：0x16eec
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00030490 == '\0') {
    __cxa_finalize(DAT_0003048c);
    FUN_00016e8c();
    DAT_00030490 = '\x01';
  }
  return;
}
