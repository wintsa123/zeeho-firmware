// 功能：通过过程链接表转发对 QListData::append 的调用。
// 名称：append
// 地址：0x1a198
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QListData::append(QListData *param_1)

{
  append(param_1);
  return;
}
