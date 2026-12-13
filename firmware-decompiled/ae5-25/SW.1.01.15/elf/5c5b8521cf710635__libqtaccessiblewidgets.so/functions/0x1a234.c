// 功能：通过过程链接表转发对 QMenu::activeAction 的调用。
// 名称：activeAction
// 地址：0x1a234
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMenu::activeAction(void)

{
  activeAction();
  return;
}
