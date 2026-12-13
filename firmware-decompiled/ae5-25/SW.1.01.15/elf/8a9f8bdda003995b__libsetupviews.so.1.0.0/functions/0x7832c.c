// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x7832c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<SetupEqView::SetupSubMode, QList<int> >::~QMap() */

QMap<SetupEqView::SetupSubMode,QList<int>> * __thiscall
QMap<SetupEqView::SetupSubMode,QList<int>>::~QMap(QMap<SetupEqView::SetupSubMode,QList<int>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<SetupEqView::SetupSubMode,QList<int>>::destroy
              (*(QMapData<SetupEqView::SetupSubMode,QList<int>> **)this);
  }
  return this;
}
