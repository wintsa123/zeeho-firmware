// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x41e9d24c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, SpHomeIcon*>::~QMap() */

QMap<QString,SpHomeIcon*> * __thiscall
QMap<QString,SpHomeIcon*>::~QMap(QMap<QString,SpHomeIcon*> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<QString,SpHomeIcon*>::destroy(*(QMapData<QString,SpHomeIcon*> **)this);
  }
  return this;
}
