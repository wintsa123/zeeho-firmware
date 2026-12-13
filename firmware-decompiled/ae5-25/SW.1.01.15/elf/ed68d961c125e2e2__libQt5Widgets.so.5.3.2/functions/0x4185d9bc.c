// 功能：通过过程链接表转发对 QListData::erase 的调用。
// 名称：erase
// 地址：0x4185d9bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QListData::erase(void **param_1)

{
  erase(param_1);
  return;
}
