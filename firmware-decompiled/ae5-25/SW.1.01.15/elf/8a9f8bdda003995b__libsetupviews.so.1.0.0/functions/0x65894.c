// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x65894
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<SetupPage> >::~QList() */

QList<QSharedPointer<SetupPage>> * __thiscall
QList<QSharedPointer<SetupPage>>::~QList(QList<QSharedPointer<SetupPage>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_00065872(*(undefined4 *)this);
  }
  return this;
}
