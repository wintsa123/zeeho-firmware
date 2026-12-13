// 功能：功能未能确认；可见将 0 写入 DAT_000d7204 的操作。
// 名称：xmlNanoFTPCleanup
// 地址：0x689a0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNanoFTPCleanup(void)

{
  if (DAT_000d7204 != 0) {
    (*xmlFree)();
    DAT_000d7204 = 0;
  }
  if (DAT_000d7208 != 0) {
    (*xmlFree)();
    DAT_000d7208 = 0;
  }
  if (DAT_000d720c != 0) {
    (*xmlFree)();
    DAT_000d720c = 0;
  }
  DAT_000d7210 = 0;
  return;
}
