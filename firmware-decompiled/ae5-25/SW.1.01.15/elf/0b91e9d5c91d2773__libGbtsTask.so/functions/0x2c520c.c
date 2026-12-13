// 功能：功能未能确认；可见循环处理逻辑。
// 名称：le_browser_get_unused_connection
// 地址：0x2c520c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c5252) */

void le_browser_get_unused_connection(void)

{
  uint uVar1;

  if ((0 < leBrowserAppInstCount) && (*(char *)(leBrowserAppInstData + 0xe) != '\0')) {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1 & 0xff;
      if (leBrowserAppInstCount <= (int)uVar1) {
        return;
      }
    } while (*(char *)((&leBrowserAppInstData)[uVar1] + 0xe) != '\0');
  }
  return;
}
