// 功能：TouchCalibration::creatLightList：加载 ":/images/06_point" 指示点图像，按界面尺寸计算行列数并生成 QLabel 指示点列表，定位每个点并启动 QTimer 动画。
// 名称：creatLightList
// 地址：0x814d8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::creatLightList() */

void __thiscall TouchCalibration::creatLightList(TouchCalibration *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QPixmap *pQVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QPixmap *pQVar9;
  QPixmap *pQVar10;
  int local_7c;
  int local_6c;
  int local_64;
  int local_5c;
  int local_50;
  int local_4c;
  QPixmap *local_48;
  int local_44;
  QPixmap aQStack_40 [28];

  QString::QString((QString *)&local_48,":/images/06_point");
  QPixmap::QPixmap(aQStack_40,(QString *)&local_48,0);
  QString::~QString((QString *)&local_48);
  iVar1 = QPixmap::width();
  iVar2 = QPixmap::height();
  if (*(int *)(this + 0x80) == 0) {
    QWidget::pos();
    iVar7 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x14) + 0x14);
    pQVar9 = local_48 + (*(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10)) + 1;
    QWidget::pos();
    iVar7 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x14) + 0x14);
    iVar8 = *(int *)(iVar7 + 0x1c);
    iVar5 = *(int *)(iVar7 + 0x14);
    QWidget::pos();
    pQVar4 = local_48;
    QWidget::pos();
    pQVar10 = pQVar9 + 10;
    iVar3 = __aeabi_idiv((int)pQVar4 - (int)pQVar9,iVar1 + 10);
    for (iVar7 = 0; iVar7 < iVar3; iVar7 = iVar7 + 1) {
      pQVar4 = operator_new(0x18);
      QLabel::QLabel((QLabel *)pQVar4,this,0);
      local_48 = pQVar4;
      QLabel::setPixmap(pQVar4);
      QWidget::setGeometry
                ((int)local_48,(int)pQVar10,local_7c + -2 + ((iVar8 - iVar5) + 1) / 2,iVar1);
      pQVar10 = pQVar10 + iVar1 + 10;
      QList<QLabel*>::append((QList<QLabel*> *)(this + 0x30),(QLabel **)&local_48);
    }
  }
  if (*(int *)(this + 0x80) == 1) {
    QWidget::pos();
    iVar7 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x1c) + 0x14);
    pQVar4 = local_48 + ((*(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10)) + 1) / 2;
    QWidget::pos();
    iVar7 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x1c) + 0x14);
    iVar7 = (*(int *)(iVar7 + 0x1c) - *(int *)(iVar7 + 0x14)) + 1 + local_6c;
    QWidget::pos();
    QWidget::pos();
    iVar3 = iVar7 + 10;
    iVar7 = __aeabi_idiv(local_64 - iVar7,iVar2 + 10);
    for (iVar5 = 0; iVar5 < iVar7; iVar5 = iVar5 + 1) {
      pQVar9 = operator_new(0x18);
      QLabel::QLabel((QLabel *)pQVar9,this,0);
      local_48 = pQVar9;
      QLabel::setPixmap(pQVar9);
      QWidget::setGeometry((int)local_48,(int)pQVar4,iVar3,iVar1);
      iVar3 = iVar3 + iVar2 + 10;
      QList<QLabel*>::append((QList<QLabel*> *)(this + 0x30),(QLabel **)&local_48);
    }
  }
  if (*(int *)(this + 0x80) == 2) {
    QWidget::pos();
    pQVar4 = local_48;
    QWidget::pos();
    iVar7 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x60) + 0x14);
    iVar5 = *(int *)(iVar7 + 0x1c);
    iVar3 = *(int *)(iVar7 + 0x14);
    QWidget::pos();
    iVar7 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x44) + 0x14);
    pQVar10 = local_48 + (*(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10)) + 1;
    QWidget::pos();
    pQVar9 = pQVar4 + -10;
    iVar7 = __aeabi_idiv((int)pQVar4 - (int)pQVar10,iVar1 + 10);
    for (iVar8 = 0; iVar8 < iVar7; iVar8 = iVar8 + 1) {
      QWidget::pos();
      if (((int)pQVar9 < local_50 + -10) ||
         (QWidget::pos(), iVar6 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x50) + 0x14),
         (int)(local_48 + (*(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10)) + 1) < (int)pQVar9)) {
        pQVar4 = operator_new(0x18);
        QLabel::QLabel((QLabel *)pQVar4,this,0);
        local_48 = pQVar4;
        QLabel::setPixmap(pQVar4);
        QWidget::setGeometry
                  ((int)local_48,(int)pQVar9,local_5c + -2 + ((iVar5 - iVar3) + 1) / 2,iVar1);
        QList<QLabel*>::append((QList<QLabel*> *)(this + 0x30),(QLabel **)&local_48);
      }
      pQVar9 = pQVar9 + (-10 - iVar1);
    }
  }
  if (*(int *)(this + 0x80) == 3) {
    QWidget::pos();
    iVar7 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x44) + 0x14);
    pQVar4 = local_48 + ((*(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10)) + 1) / 2;
    QWidget::pos();
    iVar7 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x44) + 0x14);
    iVar8 = local_4c + ((*(int *)(iVar7 + 0x1c) - *(int *)(iVar7 + 0x14)) + 1) / 2;
    QWidget::pos();
    QWidget::pos();
    pQVar9 = pQVar4 + 10;
    iVar7 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x2c) + 0x14);
    iVar5 = *(int *)(iVar7 + 0x1c);
    iVar3 = *(int *)(iVar7 + 0x14);
    iVar7 = __aeabi_idiv(local_50 - (int)pQVar4,iVar1 + 10);
    iVar3 = __aeabi_idiv(((iVar5 - iVar3) + 1 + local_44) - iVar8,iVar7);
    iVar8 = (iVar3 - iVar2) + iVar8;
    for (iVar2 = 0; iVar2 < iVar7; iVar2 = iVar2 + 1) {
      pQVar4 = operator_new(0x18);
      QLabel::QLabel((QLabel *)pQVar4,this,0);
      local_48 = pQVar4;
      QLabel::setPixmap(pQVar4);
      QWidget::setGeometry((int)local_48,(int)pQVar9,iVar8,iVar1);
      QList<QLabel*>::append((QList<QLabel*> *)(this + 0x30),(QLabel **)&local_48);
      pQVar9 = pQVar9 + iVar1 + 10;
      iVar8 = iVar8 + iVar3;
    }
  }
  QTimer::start();
  this[0x85] = (TouchCalibration)0x1;
  QPixmap::~QPixmap(aQStack_40);
  return;
}
