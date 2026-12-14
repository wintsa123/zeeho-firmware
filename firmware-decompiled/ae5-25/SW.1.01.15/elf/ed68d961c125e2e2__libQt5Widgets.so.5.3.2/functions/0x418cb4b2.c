// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionComboBox::QStyleOptionComboBox、QComboBox::initStyleOption、QWidget::style、QWidget::palette、QWidget::setPalette，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418cb4b2
// 地址：0x418cb4b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cb4b2(int param_1)

{
  int *piVar1;
  int iVar2;
  QStyleOptionComboBox *this;
  QPalette *pQVar3;
  QWidget *this_00;
  float fVar4;
  QMenu aQStack_90 [24];
  QStyleOptionComboBox aQStack_78 [96];

  if (*(int *)(param_1 + 0x108) != 0) {
    this = *(QStyleOptionComboBox **)(param_1 + 4);
    QStyleOptionComboBox::QStyleOptionComboBox(aQStack_78);
    QComboBox::initStyleOption(this);
    piVar1 = (int *)QWidget::style((QWidget *)this);
    iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x19,aQStack_78,this,0);
    if (iVar2 == 0) {
      pQVar3 = *(QPalette **)(param_1 + 0x108);
      QWidget::palette((QWidget *)this);
      QWidget::setPalette(pQVar3);
      QWidget::setWindowOpacity(*(QWidget **)(param_1 + 0x108),1.0);
    }
    else {
      QMenu::QMenu(aQStack_90,(QWidget *)0x0);
      QWidget::ensurePolished((QWidget *)aQStack_90);
      pQVar3 = *(QPalette **)(param_1 + 0x108);
      QWidget::palette((QWidget *)aQStack_90);
      QWidget::setPalette(pQVar3);
      this_00 = *(QWidget **)(param_1 + 0x108);
      fVar4 = (float)QWidget::windowOpacity((QWidget *)aQStack_90);
      QWidget::setWindowOpacity(this_00,fVar4);
      QMenu::~QMenu(aQStack_90);
    }
    pQVar3 = *(QPalette **)(param_1 + 0x104);
    if (pQVar3 != (QPalette *)0x0) {
      QWidget::palette((QWidget *)this);
      QWidget::setPalette(pQVar3);
    }
    FUN_418b51e2(aQStack_78);
  }
  return;
}
