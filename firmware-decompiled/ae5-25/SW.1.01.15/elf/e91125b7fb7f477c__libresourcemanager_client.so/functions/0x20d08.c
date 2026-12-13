// 功能：功能未能确认；函数体调用了 FUN_00020ca8。
// 名称：_FINI_0
// 地址：0x20d08
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003a3a4 == '\0') {
    __cxa_finalize(DAT_0003a398);
    FUN_00020ca8();
    DAT_0003a3a4 = '\x01';
  }
  return;
}
