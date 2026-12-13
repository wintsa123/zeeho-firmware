// 功能：QProcess：设置 WorkingDirectory。
// 名称：setWorkingDirectory
// 地址：0x4155ab62
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::setWorkingDirectory(QString const&) */

void __thiscall QProcess::setWorkingDirectory(QProcess *this,QString *param_1)

{
  QString::operator=((QString *)(*(int *)(this + 4) + 0x94),param_1);
  return;
}
