// 功能：实现 reformat：处理相关业务逻辑；调用 QStatusBar::reformat、operator_new、QVBoxLayout::QVBoxLayout、QLayout::setMargin、QBoxLayout::addSpacing，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：reformat
// 地址：0x418f659c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStatusBar::reformat() */

void __thiscall QStatusBar::reformat(QStatusBar *this)

{
  QVBoxLayout *this_00;
  QHBoxLayout *this_01;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QWidget aQStack_38 [4];
  int local_34;
  QFontMetrics aQStack_30 [4];
  int local_2c;

  iVar4 = *(int *)(this + 4);
  if (*(int **)(iVar4 + 0x108) != (int *)0x0) {
    (**(code **)(**(int **)(iVar4 + 0x108) + 0x10))();
  }
  this_00 = operator_new(0x10);
  iVar5 = 0;
  QVBoxLayout::QVBoxLayout(this_00,(QWidget *)this);
  *(QVBoxLayout **)(iVar4 + 0x108) = this_00;
  QLayout::setMargin((QLayout *)this_00,0);
  QBoxLayout::addSpacing((int)this_00);
  this_01 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(this_01);
  QBoxLayout::addLayout((QBoxLayout *)this_00,(QLayout *)this_01,0);
  QBoxLayout::addSpacing((int)this_01);
  QBoxLayout::setSpacing((QBoxLayout *)this_01,6);
  QFontMetrics::QFontMetrics(aQStack_30,(QFont *)(*(int *)(this + 0x14) + 0x28));
  iVar1 = QFontMetrics::height();
  QFontMetrics::~QFontMetrics(aQStack_30);
  iVar6 = iVar4 + 0x100;
  while (iVar2 = FUN_418f6e9a(iVar6), iVar5 < iVar2) {
    puVar3 = (undefined4 *)FUN_418f6ea4(iVar6,iVar5);
    puVar3 = (undefined4 *)*puVar3;
    if ((puVar3 == (undefined4 *)0x0) || (*(char *)(puVar3 + 2) != '\0')) break;
    QBoxLayout::addWidget((QBoxLayout *)this_01,puVar3[1],*puVar3);
    iVar5 = iVar5 + 1;
    qSmartMinSize(aQStack_38);
    iVar2 = local_34;
    QWidget::maximumSize();
    if (local_2c <= iVar2) {
      iVar2 = local_2c;
    }
    if (iVar1 < iVar2) {
      iVar1 = iVar2;
    }
  }
  QBoxLayout::addStretch((int)this_01);
  while (iVar2 = FUN_418f6e9a(iVar6), iVar5 < iVar2) {
    puVar3 = (undefined4 *)FUN_418f6ea4(iVar6,iVar5);
    puVar3 = (undefined4 *)*puVar3;
    if (puVar3 == (undefined4 *)0x0) break;
    iVar5 = iVar5 + 1;
    QBoxLayout::addWidget((QBoxLayout *)this_01,puVar3[1],*puVar3,0);
    qSmartMinSize(aQStack_38);
    iVar2 = local_34;
    QWidget::maximumSize();
    if (local_2c <= iVar2) {
      iVar2 = local_2c;
    }
    if (iVar1 < iVar2) {
      iVar1 = iVar2;
    }
  }
  QBoxLayout::addStrut((int)this_01);
  *(int *)(iVar4 + 0x110) = iVar1;
  QBoxLayout::addSpacing((int)this_00);
  QLayout::activate(*(QLayout **)(iVar4 + 0x108));
  QWidget::update((QWidget *)this);
  return;
}
