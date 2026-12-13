// 功能：调用 QComboBox::currentIndexChanged 处理状态变化。
// 名称：FUN_418c9f6c
// 地址：0x418c9f6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c9f6c(int param_1,int *param_2)

{
  QComboBox *this;
  QString aQStack_4c [4];
  QVariant aQStack_48 [16];
  QAccessibleEvent aQStack_38 [36];

  this = *(QComboBox **)(param_1 + 4);
  QComboBox::currentIndexChanged(this,*param_2);
  FUN_418c9ea8(aQStack_4c,param_1,param_2);
  QComboBox::currentIndexChanged(this,aQStack_4c);
  if (*(int *)(param_1 + 0x104) == 0) {
    QComboBox::currentTextChanged(this,aQStack_4c);
  }
  QVariant::QVariant(aQStack_48,aQStack_4c);
  FUN_418cda0c(aQStack_38,this,aQStack_48);
  QVariant::~QVariant(aQStack_48);
  QAccessible::updateAccessibility(aQStack_38);
  FUN_418c0cc0(aQStack_38);
  FUN_4186e0ca(aQStack_4c);
  return;
}
