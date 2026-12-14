// 功能：实现 le_browser_get_unused_connection：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历。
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
