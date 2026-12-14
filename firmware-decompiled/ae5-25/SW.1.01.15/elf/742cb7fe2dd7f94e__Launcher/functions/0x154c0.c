// 功能：以双引号包裹的形式向 QDebug 输出流写入 QString 并补分隔空格。
// 名称：operator<<
// 地址：0x154c0
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(QString const&) */

undefined4 __thiscall QDebug::operator<<(QDebug *this,QString *param_1)

{
  QTextStream *pQVar1;
  undefined4 uVar2;

  pQVar1 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)this,'\"');
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,param_1);
  QTextStream::operator<<(pQVar1,'\"');
  uVar2 = maybeSpace(this);
  return uVar2;
}
