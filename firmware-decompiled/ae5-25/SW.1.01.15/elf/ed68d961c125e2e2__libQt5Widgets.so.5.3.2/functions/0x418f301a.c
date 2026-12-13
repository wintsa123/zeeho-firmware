// 功能：QSpinBox：设置 Maximum。
// 名称：setMaximum
// 地址：0x418f301a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::setMaximum(int) */

void __thiscall QSpinBox::setMaximum(QSpinBox *this,int param_1)

{
  int iVar1;
  QVariant *pQVar2;
  int *piVar3;
  code *pcVar4;
  char in_CY;
  QVariant aQStack_28 [20];

  piVar3 = *(int **)(this + 4);
  ::QVariant::QVariant(aQStack_28,param_1);
  pcVar4 = *(code **)(*piVar3 + 0x14);
  iVar1 = FUN_418c2318(piVar3 + 0x48,aQStack_28);
  pQVar2 = (QVariant *)((uint)(piVar3 + 0x48) & iVar1 >> 0x20);
  if (in_CY == '\0') {
    pQVar2 = aQStack_28;
  }
  (*pcVar4)(piVar3,pQVar2,aQStack_28);
  ::QVariant::~QVariant(aQStack_28);
  return;
}
