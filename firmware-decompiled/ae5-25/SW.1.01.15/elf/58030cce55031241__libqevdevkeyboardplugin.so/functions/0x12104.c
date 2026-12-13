// 功能：通过过程链接表转发对 QDir::entryList 的调用。
// 名称：entryList
// 地址：0x12104
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void QDir::entryList(void)

{
  entryList();
  return;
}
