// 功能：SetupEqView：设置 BalanceDataDefault。
// 名称：setBalanceDataDefault
// 地址：0x784e8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::setBalanceDataDefault(SetupEqView::SetupBalanceMode, QList<int>) */

void SetupEqView::setBalanceDataDefault
               (int param_1,undefined4 param_2,QList *param_3,undefined4 *param_4)

{
  QMap<SetupEqView::SetupBalanceMode,QList<int>> *this;
  int iVar1;
  undefined4 local_24;
  QList *pQStack_20;
  undefined4 *local_1c;

  this = (QMap<SetupEqView::SetupBalanceMode,QList<int>> *)(param_1 + 0x30);
  local_24 = param_2;
  pQStack_20 = param_3;
  local_1c = param_4;
  iVar1 = QMapData<SetupEqView::SetupBalanceMode,QList<int>>::findNode
                    (*(QMapData<SetupEqView::SetupBalanceMode,QList<int>> **)this,
                     (SetupBalanceMode *)&local_24);
  if (iVar1 == 0) {
    QMap<SetupEqView::SetupBalanceMode,QList<int>>::insert
              (this,(SetupBalanceMode *)&local_24,param_3);
  }
  else {
    QMap<SetupEqView::SetupBalanceMode,QList<int>>::detach(this);
    iVar1 = QMapData<SetupEqView::SetupBalanceMode,QList<int>>::findNode
                      (*(QMapData<SetupEqView::SetupBalanceMode,QList<int>> **)(param_1 + 0x30),
                       (SetupBalanceMode *)&local_24);
    if (iVar1 == 0) {
      local_1c = &QListData::shared_null;
      iVar1 = QMap<SetupEqView::SetupBalanceMode,QList<int>>::insert
                        (this,(SetupBalanceMode *)&local_24,(QList *)&local_1c);
      QList<int>::~QList((QList<int> *)&local_1c);
    }
    QList<int>::operator=((QList<int> *)(iVar1 + 0x10),param_3);
  }
  return;
}
