// 功能：QComboBox：设置 ItemText。
// 名称：setItemText
// 地址：0x418ca138
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setItemText(int, QString const&) */

void __thiscall QComboBox::setItemText(QComboBox *this,int param_1,QString *param_2)

{
  QModelIndex *pQVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  QVariant aQStack_40 [16];
  undefined1 auStack_30 [16];

  iVar3 = *(int *)(this + 4);
  piVar4 = *(int **)(iVar3 + 0x100);
  uVar6 = *(undefined4 *)(iVar3 + 300);
  pcVar5 = *(code **)(*piVar4 + 0x30);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(iVar3 + 0x160));
  (*pcVar5)(auStack_30,piVar4,param_1,uVar6,pQVar1);
  iVar2 = FUN_418cd85a(auStack_30);
  if (iVar2 != 0) {
    piVar4 = *(int **)(iVar3 + 0x100);
    pcVar5 = *(code **)(*piVar4 + 0x4c);
    ::QVariant::QVariant(aQStack_40,param_2);
    (*pcVar5)(piVar4,auStack_30,aQStack_40,2);
    ::QVariant::~QVariant(aQStack_40);
  }
  return;
}
