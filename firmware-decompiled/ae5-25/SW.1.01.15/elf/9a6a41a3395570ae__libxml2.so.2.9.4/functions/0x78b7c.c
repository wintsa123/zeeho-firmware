// 功能：功能未能确认；可见将 0 写入 DAT_000f72b8 的操作。
// 名称：xmlNanoHTTPCleanup
// 地址：0x78b7c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNanoHTTPCleanup(void)

{
  if (DAT_000f72b8 != 0) {
    (*xmlFree)();
    DAT_000f72b8 = 0;
  }
  DAT_000f72bc = 0;
  return;
}
