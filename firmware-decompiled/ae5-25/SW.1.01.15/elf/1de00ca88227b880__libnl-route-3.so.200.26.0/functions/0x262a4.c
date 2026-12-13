// 功能：将调用转交给 tdestroy。
// 名称：_FINI_9
// 地址：0x262a4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_9(void)

{
  tdestroy(DAT_00072bb8,FUN_000296f8 + 1);
  return;
}
