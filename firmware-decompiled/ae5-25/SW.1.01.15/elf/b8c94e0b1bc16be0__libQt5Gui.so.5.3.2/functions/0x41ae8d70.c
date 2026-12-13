// 功能：QInputMethodEvent：设置 CommitString。
// 名称：setCommitString
// 地址：0x41ae8d70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethodEvent::setCommitString(QString const&, int, int) */

void __thiscall
QInputMethodEvent::setCommitString(QInputMethodEvent *this,QString *param_1,int param_2,int param_3)

{
  QString::operator=((QString *)(this + 0x14),param_1);
  *(int *)(this + 0x18) = param_2;
  *(int *)(this + 0x1c) = param_3;
  return;
}
