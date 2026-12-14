// 功能：SetupEqView::balanceAdjustChange：把两个平衡/声场数值组成 QList<int> 并交给 setBalanceDataList 保存与刷新显示。
// 名称：balanceAdjustChange
// 地址：0x7802c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::balanceAdjustChange(int, int) */

void SetupEqView::balanceAdjustChange(int param_1,int param_2)

{
  int local_20;
  int iStack_1c;
  undefined4 *local_18;
  QList aQStack_14 [4];

  local_18 = &QListData::shared_null;
  iStack_1c = param_2;
  QList<int>::append((QList<int> *)&local_18,&iStack_1c);
  QList<int>::append((QList<int> *)&local_18,&local_20);
  QList<int>::QList(aQStack_14);
  setBalanceDataList((SetupEqView *)param_1,aQStack_14);
  QList<int>::~QList((QList<int> *)aQStack_14);
  QList<int>::~QList((QList<int> *)&local_18);
  return;
}
