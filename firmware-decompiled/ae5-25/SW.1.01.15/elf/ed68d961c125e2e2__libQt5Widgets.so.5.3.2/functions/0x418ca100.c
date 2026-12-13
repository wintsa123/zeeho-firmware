// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：removeItem
// 地址：0x418ca100
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::removeItem(int) */

void __thiscall QComboBox::removeItem(QComboBox *this,int param_1)

{
  int iVar1;
  QModelIndex *pQVar2;
  int *piVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  if (-1 < param_1) {
    iVar4 = *(int *)(this + 4);
    iVar1 = count(this);
    if (param_1 < iVar1) {
      piVar3 = *(int **)(iVar4 + 0x100);
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar3 + 0x80);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar4 + 0x160));
                    /* WARNING: Could not recover jumptable at 0x418ca132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(piVar3,param_1,1,pQVar2);
      return;
    }
  }
  return;
}
