// 功能：QSpinBox：设置 Range。
// 名称：setRange
// 地址：0x418f3050
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::setRange(int, int) */

void __thiscall QSpinBox::setRange(QSpinBox *this,int param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  QVariant aQStack_38 [16];
  QVariant aQStack_28 [20];

  piVar1 = *(int **)(this + 4);
  pcVar2 = *(code **)(*piVar1 + 0x14);
  ::QVariant::QVariant(aQStack_38,param_1);
  ::QVariant::QVariant(aQStack_28,param_2);
  (*pcVar2)(piVar1,aQStack_38,aQStack_28);
  ::QVariant::~QVariant(aQStack_28);
  ::QVariant::~QVariant(aQStack_38);
  return;
}
