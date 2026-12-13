// 功能：功能未能确认；函数体调用了 FUN_00014204。
// 名称：_FINI_0
// 地址：0x14264
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002713c == '\0') {
    __cxa_finalize(DAT_00027138);
    FUN_00014204();
    DAT_0002713c = '\x01';
  }
  return;
}
