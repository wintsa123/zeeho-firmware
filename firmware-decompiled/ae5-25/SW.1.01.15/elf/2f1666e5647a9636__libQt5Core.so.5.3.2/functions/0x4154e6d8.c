// 功能：QAbstractFileEngineIterator：设置 Path。
// 名称：setPath
// 地址：0x4154e6d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngineIterator::setPath(QString const&) */

void __thiscall
QAbstractFileEngineIterator::setPath(QAbstractFileEngineIterator *this,QString *param_1)

{
  QString::operator=(*(QString **)(this + 4),param_1);
  return;
}
