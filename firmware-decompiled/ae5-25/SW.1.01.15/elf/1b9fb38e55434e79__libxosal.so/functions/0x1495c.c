// 功能：功能未能确认；可见对 dlsym 的调用。
// 名称：getSymbol
// 地址：0x1495c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::LibraryLoader::getSymbol(char const*) */

void XOSAL::LibraryLoader::getSymbol(char *param_1)

{
  if (*(int *)param_1 == 0) {
    return;
  }
  dlsym();
  return;
}
