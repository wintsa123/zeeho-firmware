// 功能：功能未能确认；可见对 QPersistentModelIndex::isValid、QPersistentModelIndex::operator_cast_to_QModelIndex_ 的调用。
// 名称：currentText
// 地址：0x418ca018
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::currentText() const */

void QComboBox::currentText(void)

{
  undefined4 *in_r0;
  int iVar1;
  int in_r1;
  int iVar2;

  iVar2 = *(int *)(in_r1 + 4);
  if (*(int *)(iVar2 + 0x104) == 0) {
    iVar1 = QPersistentModelIndex::isValid();
    if (iVar1 == 0) {
      *in_r0 = &QArrayData::shared_null;
    }
    else {
      QPersistentModelIndex::operator_cast_to_QModelIndex_((QPersistentModelIndex *)(iVar2 + 0x15c))
      ;
      FUN_418c9ea8();
    }
  }
  else {
    QLineEdit::text();
  }
  return;
}
