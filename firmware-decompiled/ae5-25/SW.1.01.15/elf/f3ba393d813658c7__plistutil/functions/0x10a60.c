// 功能：通过过程链接表转发对 plist_free 的调用。
// 名称：plist_free
// 地址：0x10a60
// 组件：plistutil
// 反编译器：Ghidra 12.2

void plist_free(void)

{
  plist_free();
  return;
}
