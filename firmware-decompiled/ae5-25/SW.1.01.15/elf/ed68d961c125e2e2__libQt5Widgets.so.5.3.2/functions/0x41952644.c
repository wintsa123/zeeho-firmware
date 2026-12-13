// 功能：QStyledItemDelegate：创建 Editor。
// 名称：createEditor
// 地址：0x41952644
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyledItemDelegate::createEditor(QWidget*, QStyleOptionViewItem const&, QModelIndex const&)
   const */

undefined4 __thiscall
QStyledItemDelegate::createEditor
          (QStyledItemDelegate *this,QWidget *param_1,QStyleOptionViewItem *param_2,
          QModelIndex *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  QVariant aQStack_28 [20];

  if ((*(int *)param_3 < 0) || (*(int *)(param_3 + 4) < 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*(int *)(param_3 + 0xc) != 0) {
      piVar2 = *(int **)(*(int *)(this + 4) + 0x40);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)QItemEditorFactory::defaultFactory((QItemEditorFactory *)this);
      }
      pcVar3 = *(code **)(*piVar2 + 8);
      FUN_418cd8be(aQStack_28,param_3,2);
      uVar1 = ::QVariant::userType();
      uVar1 = (*pcVar3)(piVar2,uVar1,param_1);
      ::QVariant::~QVariant(aQStack_28);
    }
  }
  return uVar1;
}
