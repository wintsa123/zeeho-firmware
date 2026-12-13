// 功能：SetupEqView：更新 EqDefault。
// 名称：updateEqDefault
// 地址：0x77e28
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::updateEqDefault() */

void __thiscall SetupEqView::updateEqDefault(SetupEqView *this)

{
  SetupEqView *pSStack_18;
  undefined4 *local_14;

  local_14 = &QListData::shared_null;
  pSStack_18 = this;
  QMapData<SetupEqView::SetupEqMode,QList<int>>::findNode
            (*(QMapData<SetupEqView::SetupEqMode,QList<int>> **)(this + 0x2c),this + 0x34);
  QList<int>::QList((QList *)&pSStack_18);
  QList<int>::~QList((QList<int> *)&local_14);
  QList<int>::QList((QList *)&local_14);
  setEqDataList(this,(QList<int> *)&local_14);
  QList<int>::~QList((QList<int> *)&local_14);
  updateEqMode();
  updateEqFrequency();
  QList<int>::~QList((QList<int> *)&pSStack_18);
  return;
}
