// 功能：SetupEqView：设置 EqDataDefault。
// 名称：setEqDataDefault
// 地址：0x78674
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::setEqDataDefault(SetupEqView::SetupEqMode, QList<int>) */

void SetupEqView::setEqDataDefault
               (int param_1,undefined4 param_2,QList *param_3,undefined4 *param_4)

{
  QMap<SetupEqView::SetupEqMode,QList<int>> *this;
  int iVar1;
  undefined4 local_24;
  QList *pQStack_20;
  undefined4 *local_1c;

  this = (QMap<SetupEqView::SetupEqMode,QList<int>> *)(param_1 + 0x2c);
  local_24 = param_2;
  pQStack_20 = param_3;
  local_1c = param_4;
  iVar1 = QMapData<SetupEqView::SetupEqMode,QList<int>>::findNode
                    (*(QMapData<SetupEqView::SetupEqMode,QList<int>> **)this,
                     (SetupEqMode *)&local_24);
  if (iVar1 == 0) {
    QMap<SetupEqView::SetupEqMode,QList<int>>::insert(this,(SetupEqMode *)&local_24,param_3);
  }
  else {
    QMap<SetupEqView::SetupEqMode,QList<int>>::detach(this);
    iVar1 = QMapData<SetupEqView::SetupEqMode,QList<int>>::findNode
                      (*(QMapData<SetupEqView::SetupEqMode,QList<int>> **)(param_1 + 0x2c),
                       (SetupEqMode *)&local_24);
    if (iVar1 == 0) {
      local_1c = &QListData::shared_null;
      iVar1 = QMap<SetupEqView::SetupEqMode,QList<int>>::insert
                        (this,(SetupEqMode *)&local_24,(QList *)&local_1c);
      QList<int>::~QList((QList<int> *)&local_1c);
    }
    QList<int>::operator=((QList<int> *)(iVar1 + 0x10),param_3);
  }
  return;
}
