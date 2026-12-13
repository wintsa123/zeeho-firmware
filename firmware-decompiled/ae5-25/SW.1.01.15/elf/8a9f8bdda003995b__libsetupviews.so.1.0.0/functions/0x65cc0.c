// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x65cc0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QSharedPointer<SetupPage> >::~QMap() */

QMap<QString,QSharedPointer<SetupPage>> * __thiscall
QMap<QString,QSharedPointer<SetupPage>>::~QMap(QMap<QString,QSharedPointer<SetupPage>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<QString,QSharedPointer<SetupPage>>::destroy
              (*(QMapData<QString,QSharedPointer<SetupPage>> **)this);
  }
  return this;
}
