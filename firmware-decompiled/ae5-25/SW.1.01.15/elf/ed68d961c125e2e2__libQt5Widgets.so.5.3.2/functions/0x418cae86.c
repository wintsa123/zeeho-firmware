// 功能：QComboBox：设置 当前索引。
// 名称：setCurrentIndex
// 地址：0x418cae86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setCurrentIndex(int) */

void __thiscall QComboBox::setCurrentIndex(QComboBox *this,int param_1)

{
  QModelIndex *pQVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_28 [16];

  iVar2 = *(int *)(this + 4);
  piVar3 = *(int **)(iVar2 + 0x100);
  uVar5 = *(undefined4 *)(iVar2 + 300);
  pcVar4 = *(code **)(*piVar3 + 0x30);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(iVar2 + 0x160));
  (*pcVar4)(auStack_28,piVar3,param_1,uVar5,pQVar1);
  FUN_418cad0c(iVar2,auStack_28);
  return;
}
