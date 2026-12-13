// 功能：QComboBox：设置 RootModelIndex。
// 名称：setRootModelIndex
// 地址：0x418cc6e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setRootModelIndex(QModelIndex const&) */

void QComboBox::setRootModelIndex(QModelIndex *param_1)

{
  int *piVar1;
  QModelIndex *in_r1;
  undefined4 uVar2;
  int iVar3;
  QModelIndex *local_1c [2];

  iVar3 = *(int *)(param_1 + 4);
  local_1c[0] = in_r1;
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)local_1c,in_r1);
  uVar2 = *(undefined4 *)(iVar3 + 0x160);
  *(QModelIndex **)(iVar3 + 0x160) = local_1c[0];
  local_1c[0] = (QModelIndex *)uVar2;
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)local_1c);
  piVar1 = (int *)view((QComboBox *)param_1);
  (**(code **)(*piVar1 + 0xfc))();
  QWidget::update((QWidget *)param_1);
  return;
}
