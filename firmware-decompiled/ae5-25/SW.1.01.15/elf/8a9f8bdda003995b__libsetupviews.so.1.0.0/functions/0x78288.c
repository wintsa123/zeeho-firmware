// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x78288
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<SetupEqView::SetupEqMode, QList<int> >::~QMap() */

QMap<SetupEqView::SetupEqMode,QList<int>> * __thiscall
QMap<SetupEqView::SetupEqMode,QList<int>>::~QMap(QMap<SetupEqView::SetupEqMode,QList<int>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<SetupEqView::SetupEqMode,QList<int>>::destroy
              (*(QMapData<SetupEqView::SetupEqMode,QList<int>> **)this);
  }
  return this;
}
