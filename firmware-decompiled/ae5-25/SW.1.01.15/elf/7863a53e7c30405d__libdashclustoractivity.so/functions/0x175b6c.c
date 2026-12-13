// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x175b6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMap<QString, QString>::~QMap() */

QMap<QString,QString> * __thiscall QMap<QString,QString>::~QMap(QMap<QString,QString> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<QString,QString>::destroy(*(QMapData<QString,QString> **)this);
  }
  return this;
}
