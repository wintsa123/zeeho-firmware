// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 QComboBox::count、QPersistentModelIndex::operator_cast_to_QModelIndex_，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：count
// 地址：0x418c95d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::count() const */

void __thiscall QComboBox::count(QComboBox *this)

{
  QModelIndex *pQVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;

  piVar2 = *(int **)(*(int *)(this + 4) + 0x100);
  UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x3c);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(*(int *)(this + 4) + 0x160));
                    /* WARNING: Could not recover jumptable at 0x418c95f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar2,pQVar1);
  return;
}
