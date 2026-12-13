// 功能：功能未能确认；函数体调用了 FUN_000104f4。
// 名称：_FINI_0
// 地址：0x10554
// 组件：cgroup.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021090 == '\0') {
    __cxa_finalize(DAT_00021044);
    FUN_000104f4();
    DAT_00021090 = '\x01';
  }
  return;
}
