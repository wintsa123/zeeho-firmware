// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x782da
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<SetupEqView::SetupBalanceMode, QList<int> >::~QMap() */

QMap<SetupEqView::SetupBalanceMode,QList<int>> * __thiscall
QMap<SetupEqView::SetupBalanceMode,QList<int>>::~QMap
          (QMap<SetupEqView::SetupBalanceMode,QList<int>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<SetupEqView::SetupBalanceMode,QList<int>>::destroy
              (*(QMapData<SetupEqView::SetupBalanceMode,QList<int>> **)this);
  }
  return this;
}
