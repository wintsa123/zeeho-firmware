// 功能：通过过程链接表转发对 QMimeData::setText 的调用。
// 名称：setText
// 地址：0x41865814
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMimeData::setText(QString *param_1)

{
  setText(param_1);
  return;
}
