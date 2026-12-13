// 功能：功能未能确认；可见将 0 写入 DAT_000d6de8 的操作。
// 名称：xmlCleanupEncodingAliases
// 地址：0x2eec4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCleanupEncodingAliases(void)

{
  int iVar1;

  if (DAT_000d6de4 != 0) {
    iVar1 = 0;
    while( true ) {
      if (DAT_000d6de8 <= iVar1) break;
      if (*(int *)(DAT_000d6de4 + iVar1 * 8) != 0) {
        (*xmlFree)();
      }
      if (*(int *)(DAT_000d6de4 + iVar1 * 8 + 4) != 0) {
        (*xmlFree)();
      }
      iVar1 = iVar1 + 1;
    }
    DAT_000d6de8 = 0;
    DAT_000d6dec = 0;
    (*xmlFree)();
    DAT_000d6de4 = 0;
  }
  return;
}
