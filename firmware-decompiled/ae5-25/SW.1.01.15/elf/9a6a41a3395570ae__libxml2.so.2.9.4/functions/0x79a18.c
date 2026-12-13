// 功能：功能未能确认；可见将 0 写入 DAT_000f72c4 的操作。
// 名称：xmlNanoFTPCleanup
// 地址：0x79a18
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNanoFTPCleanup(void)

{
  if (DAT_000f72c4 != 0) {
    (*xmlFree)();
    DAT_000f72c4 = 0;
  }
  if (DAT_000f72c8 != 0) {
    (*xmlFree)();
    DAT_000f72c8 = 0;
  }
  if (DAT_000f72cc != 0) {
    (*xmlFree)();
    DAT_000f72cc = 0;
  }
  DAT_000f72d0 = 0;
  return;
}
