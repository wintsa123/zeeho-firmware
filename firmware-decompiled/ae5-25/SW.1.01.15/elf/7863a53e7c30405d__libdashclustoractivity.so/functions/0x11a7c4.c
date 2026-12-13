// 功能：FirstBaseWidget：处理重绘事件。
// 名称：paintEvent
// 地址：0x11a7c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::paintEvent(QPaintEvent*) */

void FirstBaseWidget::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  MenuPicInfo *pMVar2;
  int *piVar3;
  QString *this;
  QList<configListItem> *this_00;
  int iVar4;
  bool bVar5;
  uint in_fpscr;
  RefCount *pRVar6;
  undefined4 uVar7;
  QPainter aQStack_94 [4];
  QString aQStack_90 [4];
  RefCount *local_8c;
  undefined4 *local_88;
  undefined4 *local_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  RefCount *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  QFont aQStack_60 [8];
  RefCount *local_58;
  undefined4 local_54;
  RefCount *local_50;
  undefined4 local_4c;
  RefCount *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;

  QPainter::QPainter(aQStack_94,(QPaintDevice *)(param_1 + 8));
  QFont::QFont(aQStack_60);
  QString::QString((QString *)&local_48,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_60);
  QString::~QString((QString *)&local_48);
  QFont::setWeight((int)aQStack_60);
  QPainter::save();
  local_48 = *(RefCount **)(param_1 + 0x68);
  QtPrivate::RefCount::ref(local_48);
  paintTitle(param_1,aQStack_94,(QString *)&local_48);
  QString::~QString((QString *)&local_48);
  QString::QString(aQStack_90,"");
  QString::QString((QString *)&local_8c,"");
  if (((*(int *)(*(int *)(param_1 + 0x8c) + 0xc) == *(int *)(*(int *)(param_1 + 0x8c) + 8)) ||
      (*(int *)(param_1 + 0x74) == 0)) || (QAbstractItemView::currentIndex(), (int)local_58 < 0)) {
LAB_0011a896:
    iVar1 = 0;
    iVar4 = 2;
  }
  else {
    QAbstractItemView::currentIndex();
    this_00 = (QList<configListItem> *)(param_1 + 0x8c);
    iVar1 = QList<configListItem>::size(this_00);
    if (iVar1 <= (int)local_48) goto LAB_0011a896;
    QAbstractItemView::currentIndex();
    iVar1 = QList<configListItem>::operator[](this_00,(int)local_48);
    QString::operator=(aQStack_90,(QString *)(iVar1 + 0x10));
    QAbstractItemView::currentIndex();
    iVar1 = QList<configListItem>::operator[](this_00,(int)local_48);
    QString::operator=((QString *)&local_8c,(QString *)(iVar1 + 0xc));
    QAbstractItemView::currentIndex();
    piVar3 = (int *)QList<configListItem>::operator[](this_00,(int)local_48);
    iVar4 = *piVar3;
    QAbstractItemView::currentIndex();
    iVar1 = QList<configListItem>::operator[](this_00,(int)local_48);
    iVar1 = *(int *)(iVar1 + 0x1c);
  }
  pMVar2 = (MenuPicInfo *)MenuPicInfo::GetInstance((QWidget *)0x0);
  local_58 = *(RefCount **)(param_1 + 0x68);
  QtPrivate::RefCount::ref(local_58);
  local_48 = local_8c;
  QtPrivate::RefCount::ref(local_8c);
  MenuPicInfo::DrawTitlePixmap(pMVar2,(QString *)&local_58,(QString *)&local_48,iVar1,aQStack_94);
  QString::~QString((QString *)&local_48);
  QString::~QString((QString *)&local_58);
  pMVar2 = (MenuPicInfo *)MenuPicInfo::GetInstance((QWidget *)0x0);
  local_48 = local_8c;
  QtPrivate::RefCount::ref(local_8c);
  MenuPicInfo::DrawStatePixmap(pMVar2,(QString *)&local_48,iVar1,aQStack_94);
  QString::~QString((QString *)&local_48);
  local_88 = &QListData::shared_null;
  switch(*(undefined4 *)(param_1 + 0x90)) {
  case 1:
    iVar1 = QString::operator==((QString *)&local_8c,&DAT_0019df54);
    if ((iVar1 == 0) || (*(int *)(param_1 + 0x18) != 2)) {
      iVar1 = QString::operator==((QString *)&local_8c,&DAT_0019df54);
      if ((iVar1 == 0) || (*(int *)(param_1 + 0x18) != 1)) {
        iVar1 = QString::operator==((QString *)&local_8c,&DAT_0019d76d);
        if (iVar1 != 0) {
          uVar7 = Menu::GetInstance((QWidget *)0x0);
          QString::QString((QString *)&local_58,"CurrentDataInfo");
          Menu::GetWidget((QString *)&local_48,uVar7,(QString *)&local_58);
          iVar1 = *(int *)(local_48 + 0x18);
          QSharedPointer<OperatorWidget>::~QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)&local_48);
          QString::~QString((QString *)&local_58);
          if (iVar1 == 1) {
            QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b967,0);
            QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
            QString::~QString((QString *)&local_48);
            QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b988,0);
            QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
            break;
          }
        }
        iVar1 = QString::operator==((QString *)&local_8c,&DAT_0019d792);
        if (iVar1 != 0) {
          uVar7 = Menu::GetInstance((QWidget *)0x0);
          QString::QString((QString *)&local_58,"LastDataInfo");
          Menu::GetWidget((QString *)&local_48,uVar7,(QString *)&local_58);
          iVar1 = *(int *)(local_48 + 0x18);
          QSharedPointer<OperatorWidget>::~QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)&local_48);
          QString::~QString((QString *)&local_58);
          if (iVar1 == 1) {
            QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b967,0);
            QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
            QString::~QString((QString *)&local_48);
            QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b988,0);
            QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
            break;
          }
        }
        QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b967,0);
        QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
      }
      else {
        QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b967,0);
        QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
        QString::~QString((QString *)&local_48);
        uVar7 = Menu::GetInstance((QWidget *)0x0);
        QString::QString((QString *)&local_58,"RideDataInfo");
        Menu::GetWidget((QString *)&local_48,uVar7,(QString *)&local_58);
        iVar1 = *(int *)(local_48 + 0x18);
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_48)
        ;
        QString::~QString((QString *)&local_58);
        if (iVar1 != 1) goto switchD_0011a96a_caseD_3;
        QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b9a1,0);
        QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
      }
    }
    else {
      QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b967,0);
      QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
      QString::~QString((QString *)&local_48);
      uVar7 = Menu::GetInstance((QWidget *)0x0);
      QString::QString((QString *)&local_68,"RideDataInfo");
      Menu::GetWidget((QString *)&local_58,uVar7,(QString *)&local_68);
      if (*(int *)(local_58 + 0x68) == 0) {
        bVar5 = false;
      }
      else {
        uVar7 = Menu::GetInstance((QWidget *)0x0);
        QString::QString((QString *)&local_64,"RideDataInfo");
        Menu::GetWidget((QString *)&local_48,uVar7,(QString *)&local_64);
        bVar5 = *(int *)(local_48 + 0x18) == 1;
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_48)
        ;
        QString::~QString((QString *)&local_64);
      }
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_58);
      QString::~QString((QString *)&local_68);
      if (!bVar5) goto switchD_0011a96a_caseD_3;
      QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b988,0);
      QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
    }
    break;
  case 2:
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b967,0);
    QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
    QString::~QString((QString *)&local_48);
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b9d7,0);
    QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
    break;
  default:
    goto switchD_0011a96a_caseD_3;
  case 4:
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b967,0);
    QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
    QString::~QString((QString *)&local_48);
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b9ea,0);
    QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
    break;
  case 5:
    iVar4 = QString::operator==((QString *)&local_8c,&DAT_0019b9fd);
    if ((iVar4 == 0) || (iVar1 == 0)) {
      QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b967,0);
      QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
      break;
    }
    QColor::QColor((QColor *)&local_48,3);
    QPen::QPen((QPen *)&local_58,(QColor *)&local_48);
    QPainter::setPen((QPen *)aQStack_94);
    QPen::~QPen((QPen *)&local_58);
    QFont::setPixelSize((int)aQStack_60);
    QPainter::setFont((QFont *)aQStack_94);
    QCoreApplication::translate((char *)&local_68,"TrMenu",&DAT_0019b967,0);
    local_84 = local_68;
    local_68 = &QArrayData::shared_null;
    QString::~QString((QString *)&local_68);
    QCoreApplication::translate((char *)&local_7c,"TrMenu",&DAT_00189e26,0);
    local_80 = local_7c;
    local_7c = &QArrayData::shared_null;
    QString::~QString((QString *)&local_7c);
    QCoreApplication::translate((char *)&local_74,"TrMenu",&DAT_0019ba0a,0);
    local_78 = local_74;
    local_74 = &QArrayData::shared_null;
    QString::~QString((QString *)&local_74);
    QCoreApplication::translate((char *)&local_64,"TrMenu",&DAT_00189e26,0);
    local_70 = local_64;
    local_64 = &QArrayData::shared_null;
    QString::~QString((QString *)&local_64);
    QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_0019ba17,0);
    local_6c = local_58;
    local_58 = (RefCount *)&QArrayData::shared_null;
    QString::~QString((QString *)&local_58);
    QFontMetrics::QFontMetrics((QFontMetrics *)&local_68,aQStack_60);
    iVar1 = QFontMetrics::width((QString *)&local_68,(int)&local_84);
    local_48 = (RefCount *)0x41800000;
    local_3c = 0x41c00000;
    local_40 = VectorSignedToFloat(iVar1 + 0x10,(byte)(in_fpscr >> 0x16) & 3);
    local_44 = 0x44030000;
    QPainter::drawText((QRectF *)aQStack_94,(int)&local_48,(QString *)0x81,(QRectF *)&local_84);
    iVar1 = QFontMetrics::width((QString *)&local_68,(int)&local_84);
    pRVar6 = (RefCount *)VectorSignedToFloat(iVar1 + 0x20,(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = QFontMetrics::width((QString *)&local_68,(int)&local_80);
    local_3c = 0x41c00000;
    uVar7 = 0;
    local_44 = 0x44030000;
    local_40 = VectorSignedToFloat(iVar4 + 8,(byte)(in_fpscr >> 0x16) & 3);
    local_48 = pRVar6;
    QPainter::drawText((QRectF *)aQStack_94,(int)&local_48,(QString *)0x81,(QRectF *)&local_80);
    iVar4 = QFontMetrics::width((QString *)&local_68,(int)&local_80);
    iVar4 = iVar4 + 8 + iVar1 + 0x20;
    local_54 = 0x212;
    local_50 = (RefCount *)(iVar4 + 0x11);
    local_4c = 0x221;
    local_58 = (RefCount *)iVar4;
    QString::QString((QString *)&local_64,":/res/AE4iMenu/up.png");
    QPixmap::QPixmap((QPixmap *)&local_48,(QString *)&local_64,0,0,uVar7);
    QPainter::drawPixmap(aQStack_94,(QRect *)&local_58,(QPixmap *)&local_48);
    QPixmap::~QPixmap((QPixmap *)&local_48);
    QString::~QString((QString *)&local_64);
    pRVar6 = (RefCount *)VectorSignedToFloat(iVar4 + 0x1a,(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = QFontMetrics::width((QString *)&local_68,(int)&local_78);
    local_3c = 0x41c00000;
    local_44 = 0x44030000;
    local_40 = VectorSignedToFloat(iVar1 + 0x10,(byte)(in_fpscr >> 0x16) & 3);
    local_48 = pRVar6;
    QPainter::drawText((QRectF *)aQStack_94,(int)&local_48,(QString *)0x81,(QRectF *)&local_78);
    iVar1 = QFontMetrics::width((QString *)&local_68,(int)&local_78);
    iVar4 = iVar4 + 0x1a + iVar1 + 0x10;
    pRVar6 = (RefCount *)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = QFontMetrics::width((QString *)&local_68,(int)&local_70);
    local_3c = 0x41c00000;
    uVar7 = 0;
    local_44 = 0x44030000;
    local_40 = VectorSignedToFloat(iVar1 + 8,(byte)(in_fpscr >> 0x16) & 3);
    local_48 = pRVar6;
    QPainter::drawText((QRectF *)aQStack_94,(int)&local_48,(QString *)0x81,(QRectF *)&local_70);
    iVar1 = QFontMetrics::width((QString *)&local_68,(int)&local_70);
    pRVar6 = (RefCount *)(iVar1 + 8 + iVar4);
    local_54 = 0x212;
    local_50 = pRVar6 + 0x11;
    local_4c = 0x221;
    local_58 = pRVar6;
    QString::QString((QString *)&local_64,":/res/AE4iMenu/down.png");
    QPixmap::QPixmap((QPixmap *)&local_48,(QString *)&local_64,0,0,uVar7);
    QPainter::drawPixmap(aQStack_94,(QRect *)&local_58,(QPixmap *)&local_48);
    QPixmap::~QPixmap((QPixmap *)&local_48);
    QString::~QString((QString *)&local_64);
    pRVar6 = (RefCount *)VectorSignedToFloat(pRVar6 + 0x1a,(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = QFontMetrics::width((QString *)&local_68,(int)&local_6c);
    local_3c = 0x41c00000;
    local_44 = 0x44030000;
    local_40 = VectorSignedToFloat(iVar1 + 0x10,(byte)(in_fpscr >> 0x16) & 3);
    local_48 = pRVar6;
    QPainter::drawText((QRectF *)aQStack_94,(int)&local_48,(QString *)0x81,(QRectF *)&local_6c);
    QFontMetrics::~QFontMetrics((QFontMetrics *)&local_68);
    QString::~QString((QString *)&local_6c);
    QString::~QString((QString *)&local_70);
    QString::~QString((QString *)&local_78);
    QString::~QString((QString *)&local_80);
    this = (QString *)&local_84;
    goto LAB_0011b0ce;
  case 6:
    if (iVar4 == 2) {
      QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b967,0);
      QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
    }
    else {
      QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b967,0);
      QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
      QString::~QString((QString *)&local_48);
      QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b9ea,0);
      QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
    }
    break;
  case 7:
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b967,0);
    QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
    QString::~QString((QString *)&local_48);
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019ba52,0);
    QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
    break;
  case 8:
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b967,0);
    QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
    QString::~QString((QString *)&local_48);
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b9ea,0);
    QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
    QString::~QString((QString *)&local_48);
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019ba65,0);
    QList<QString>::append((QList<QString> *)&local_88,(QString *)&local_48);
  }
  this = (QString *)&local_48;
LAB_0011b0ce:
  QString::~QString(this);
switchD_0011a96a_caseD_3:
  QList<QString>::QList((QList *)&local_48);
  paintGuide((FirstBaseWidget *)param_1,aQStack_94,(QString *)&local_48,0);
  QList<QString>::~QList((QList<QString> *)&local_48);
  if ((*(int *)(param_1 + 0x90) == 2) && (*(int *)(*(int *)(param_1 + 0x78) + 0x20) == 0)) {
    QFont::setPixelSize((int)aQStack_60);
    QPainter::setFont((QFont *)aQStack_94);
    local_48 = (RefCount *)0x10;
    local_44 = 0x78;
    local_40 = 0x17b;
    local_3c = 0xbd;
    QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_00189cd3,0);
    QPainter::drawText((QRect *)aQStack_94,(int)&local_48,(QString *)0x81,(QRect *)&local_58);
    QString::~QString((QString *)&local_58);
  }
  QPainter::restore();
  QList<QString>::~QList((QList<QString> *)&local_88);
  QString::~QString((QString *)&local_8c);
  QString::~QString(aQStack_90);
  QFont::~QFont(aQStack_60);
  QPainter::~QPainter(aQStack_94);
  return;
}
