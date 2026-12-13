// 功能：功能未能确认；可见将 0 写入 DAT_000d71f8 的操作。
// 名称：xmlNanoHTTPCleanup
// 地址：0x67daa
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNanoHTTPCleanup(void)

{
  if (DAT_000d71f8 != 0) {
    (*xmlFree)();
    DAT_000d71f8 = 0;
  }
  DAT_000d71fc = 0;
  return;
}
