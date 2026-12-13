// 功能：通过过程链接表转发对 QListData::append 的调用。
// 名称：append
// 地址：0x13854
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QListData::append(void)

{
  append();
  return;
}
