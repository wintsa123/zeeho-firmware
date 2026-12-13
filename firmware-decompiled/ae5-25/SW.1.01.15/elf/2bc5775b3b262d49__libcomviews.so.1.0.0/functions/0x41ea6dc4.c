// 功能：功能未能确认；可见对 getCurrentIndexRoleValue、QVariant::toInt 的调用。
// 名称：keyDispatch
// 地址：0x41ea6dc4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::keyDispatch(int, bool) */

void __thiscall ComListView::keyDispatch(ComListView *this,int param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  QVariant aQStack_28 [20];

  if (!param_2) {
    return;
  }
  if (param_1 == 0x1100250) {
    getCurrentIndexRoleValue(aQStack_28,this,0x104);
    iVar2 = QVariant::toInt((bool *)aQStack_28);
    QVariant::~QVariant(aQStack_28);
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    iVar2 = iVar2 + -1;
  }
  else {
    if (param_1 < 0x1100251) {
      if (param_1 == 0x1100227) {
        QAbstractItemView::currentIndex();
        uVar3 = 0;
      }
      else {
        if (param_1 != 0x110022b) {
          return;
        }
        QAbstractItemView::currentIndex();
        uVar3 = 1;
      }
      getNextPrevItemIndex(aQStack_28,this,local_38,uStack_34,local_30,uStack_2c,uVar3);
      itemClicked((QModelIndex *)this);
      return;
    }
    if (param_1 != 0x1100251) {
      return;
    }
    getCurrentIndexRoleValue(aQStack_28,this,0x104);
    iVar1 = QVariant::toInt((bool *)aQStack_28);
    QVariant::~QVariant(aQStack_28);
    getCurrentIndexRoleValue(aQStack_28,this,0x103);
    iVar2 = QVariant::toInt((bool *)aQStack_28);
    QVariant::~QVariant(aQStack_28);
    if (iVar1 < iVar2) {
      iVar2 = iVar1 + 1;
    }
  }
  updateCurrentIndexModel(this,iVar2);
  refreshItem(this);
  return;
}
