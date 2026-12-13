// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x42098c20
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* QMap<QString, QStringList>::~QMap() */

QMap<QString,QStringList> * __thiscall
QMap<QString,QStringList>::~QMap(QMap<QString,QStringList> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<QString,QStringList>::destroy(*(QMapData<QString,QStringList> **)this);
  }
  return this;
}
