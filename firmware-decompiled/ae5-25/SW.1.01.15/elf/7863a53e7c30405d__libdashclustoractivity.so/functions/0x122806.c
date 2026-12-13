// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x122806
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMap<int, QString>::~QMap() */

QMap<int,QString> * __thiscall QMap<int,QString>::~QMap(QMap<int,QString> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<int,QString>::destroy(*(QMapData<int,QString> **)this);
  }
  return this;
}
