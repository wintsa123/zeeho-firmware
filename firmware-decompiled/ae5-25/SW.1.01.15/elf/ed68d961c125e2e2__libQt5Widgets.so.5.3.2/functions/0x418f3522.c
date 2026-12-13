// 功能：QSpinBox：设置 SingleStep。
// 名称：setSingleStep
// 地址：0x418f3522
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::setSingleStep(int) */

void __thiscall QSpinBox::setSingleStep(QSpinBox *this,int param_1)

{
  int *piVar1;
  QVariant aQStack_20 [20];

  if (-1 < param_1) {
    piVar1 = *(int **)(this + 4);
    ::QVariant::QVariant(aQStack_20,param_1);
    std::swap<QVariant::Private>((Private *)(piVar1 + 0x50),(Private *)aQStack_20);
    ::QVariant::~QVariant(aQStack_20);
    (**(code **)(*piVar1 + 0x1c))(piVar1);
  }
  return;
}
