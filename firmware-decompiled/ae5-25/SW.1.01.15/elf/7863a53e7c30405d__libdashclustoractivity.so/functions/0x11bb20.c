// 功能：功能未能确认；可见对 ConfigWord::ConfigWord、QModelIndex::isValid 的调用。
// 名称：paint
// 地址：0x11bb20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ListDelegate::paint(QPainter*, QStyleOptionViewItem const&, QModelIndex const&) const */

void __thiscall
ListDelegate::paint(ListDelegate *this,QPainter *param_1,QStyleOptionViewItem *param_2,
                   QModelIndex *param_3)

{
  ConfigWord CVar1;
  ConfigWord *this_00;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  configListItem *pcVar5;
  undefined4 uVar6;
  QPen *this_01;
  QString *pQVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint in_fpscr;
  RefCount *pRVar11;
  double dVar12;
  char local_fd;
  RefCount *local_fc;
  QPainterPath aQStack_f8 [4];
  QPainterPath aQStack_f4 [4];
  QPainterPath aQStack_f0 [4];
  QString aQStack_ec [4];
  QFontMetrics aQStack_e8 [4];
  QFont aQStack_e4 [8];
  undefined4 local_dc;
  int local_d8;
  undefined4 local_d4;
  int local_d0;
  undefined4 local_cc;
  int local_c8;
  undefined4 local_c4;
  int local_c0;
  ushort local_bc [10];
  RefCount *local_a8;
  undefined4 local_a4;
  int local_a0;
  undefined4 local_9c;
  int local_90;
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  RefCount *local_84;
  QTextOption aQStack_80 [8];
  QString aQStack_78 [4];
  undefined4 local_74;
  char local_70;
  RefCount *local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;

  if (ConfigWord::configWord == (ConfigWord *)0x0) {
    this_00 = operator_new(0x20);
    ConfigWord::ConfigWord(this_00,(QObject *)0x0);
    ConfigWord::configWord = this_00;
  }
  CVar1 = ConfigWord::configWord[0x19];
  if ((int)((uint)(byte)CVar1 << 0x1e) < 0) {
    iVar8 = 0x134;
    uVar9 = 0xf0;
  }
  else {
    iVar8 = 0x170;
    uVar9 = 0xb4;
  }
  iVar2 = QModelIndex::isValid(param_3);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = *(int *)(param_2 + 0x14);
  QPainter::save();
  (**(code **)(**(int **)(param_3 + 0xc) + 0x48))
            ((QVariant *)&local_a8,*(int **)(param_3 + 0xc),param_3,0);
  pvVar3 = (void *)QMetaTypeId<configListItem>::qt_metatype_id();
  pvVar4 = (void *)QVariant::userType();
  if (pvVar3 == pvVar4) {
    pcVar5 = (configListItem *)QVariant::constData();
    configListItem::configListItem((configListItem *)&local_90,pcVar5);
  }
  else {
    configListItem::configListItem((configListItem *)&local_64);
    iVar10 = QVariant::convert((int)&local_a8,pvVar3);
    if (iVar10 == 0) {
      configListItem::configListItem((configListItem *)&local_90);
    }
    else {
      configListItem::configListItem((configListItem *)&local_90,(configListItem *)&local_64);
    }
    configListItem::~configListItem((configListItem *)&local_64);
  }
  QVariant::~QVariant((QVariant *)&local_a8);
  local_fc = local_84;
  QtPrivate::RefCount::ref(local_84);
  uVar6 = MenuPicInfo::GetInstance((QWidget *)0x0);
  local_a8 = local_84;
  QtPrivate::RefCount::ref(local_84);
  MenuPicInfo::GetTitleStr((configListItem *)&local_64,uVar6,(QVariant *)&local_a8);
  pRVar11 = local_64;
  local_64 = local_84;
  local_84 = pRVar11;
  QString::~QString((QString *)&local_64);
  QString::~QString((QString *)&local_a8);
  QFont::QFont(aQStack_e4);
  QString::QString((QString *)&local_64,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_e4);
  QString::~QString((QString *)&local_64);
  QFont::setWeight((int)aQStack_e4);
  QPainterPath::QPainterPath(aQStack_f8);
  QPainterPath::QPainterPath(aQStack_f4);
  QPainterPath::QPainterPath(aQStack_f0);
  QTextOption::QTextOption((QTextOption *)local_bc);
  local_bc[0] = local_bc[0] & 0xf000 | 0x81;
  QPainter::setRenderHint(param_1,1);
  if (local_90 == 0) {
    QPainter::translate(-16.0,-130.0);
    if (((*(uint *)(param_2 + 8) & 0x8000) != 0) && (this[0x20] != (ListDelegate)0x0)) {
      local_64 = (RefCount *)0x41800000;
      local_58 = 0x42600000;
      local_5c = 0x43ac0000;
      local_60 = VectorSignedToFloat(iVar2 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
      QPainterPath::addRoundedRect(0x41000000,aQStack_f8,(configListItem *)&local_64,0);
      QColor::setRgb((int)&local_64,0xfa,0xf0,0x51);
      QBrush::QBrush((QBrush *)&local_a8,(configListItem *)&local_64,1);
      QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_f8);
      QBrush::~QBrush((QBrush *)&local_a8);
    }
    local_cc = 0x20;
    local_c8 = iVar2 + 0x8c;
    local_c4 = 0x43;
    local_c0 = iVar2 + 0xaf;
    if ((*(int *)(param_2 + 8) << 0x10 < 0) && (this[0x20] != (ListDelegate)0x0)) {
      QPixmap::QPixmap((QPixmap *)&local_64,auStack_8c,0);
      QPainter::drawPixmap(param_1,(QRect *)&local_cc,(configListItem *)&local_64);
    }
    else {
      QPixmap::QPixmap((QPixmap *)&local_64,auStack_88,0);
      QPainter::drawPixmap(param_1,(QRect *)&local_cc,(configListItem *)&local_64);
    }
    QPixmap::~QPixmap((QPixmap *)&local_64);
    if (((*(uint *)(param_2 + 8) & 0x8000) != 0) && (this[0x20] != (ListDelegate)0x0)) {
      QFont::setPixelSize((int)aQStack_e4);
      QFontMetrics::QFontMetrics(aQStack_e8,aQStack_e4);
      QString::toStdString_abi_cxx11_();
      QCoreApplication::translate((char *)&local_a8,"TrMenu",(char *)local_64,0);
      iVar8 = QFontMetrics::width((QString *)aQStack_e8,(int)&local_a8);
      QString::~QString((QString *)&local_a8);
      std::__cxx11::string::_M_dispose();
      if (0xfc < iVar8) {
        QFont::setPixelSize((int)aQStack_e4);
      }
      QPainter::setFont((QFont *)param_1);
      local_a0 = 0x437c0000;
      local_9c = 0x42600000;
      local_a8 = (RefCount *)0x42a80000;
      local_a4 = VectorSignedToFloat(iVar2 + 0x80,(byte)(in_fpscr >> 0x16) & 3);
      QColor::QColor((QColor *)&local_64,2);
      QPen::QPen((QPen *)&local_dc,(QColor *)&local_64);
      QPainter::setPen((QPen *)param_1);
      QPen::~QPen((QPen *)&local_dc);
      QString::toStdString_abi_cxx11_();
      QCoreApplication::translate((char *)&local_dc,"TrMenu",(char *)local_64,0);
      QPainter::drawText((QRectF *)param_1,(QString *)&local_a8,(QTextOption *)&local_dc);
      QString::~QString((QString *)&local_dc);
      std::__cxx11::string::_M_dispose();
      QFontMetrics::~QFontMetrics(aQStack_e8);
      goto LAB_0011be94;
    }
    QFont::setPixelSize((int)aQStack_e4);
    QPainter::setFont((QFont *)param_1);
    local_a0 = 0x437c0000;
    local_9c = 0x42600000;
    local_a8 = (RefCount *)0x42a80000;
    local_a4 = VectorSignedToFloat(iVar2 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
    QColor::QColor((QColor *)&local_64,3);
    this_01 = (QPen *)&local_dc;
    QPen::QPen(this_01,(QColor *)&local_64);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen(this_01);
    QString::toStdString_abi_cxx11_();
    QCoreApplication::translate((char *)this_01,"TrMenu",(char *)local_64,0);
    QPainter::drawText((QRectF *)param_1,(QString *)&local_a8,(QTextOption *)this_01);
  }
  else {
    if (local_90 != 1) {
      if (local_90 == 2) {
        QPainter::translate(-16.0,-130.0);
        if ((*(int *)(param_2 + 8) << 0x10 < 0) && (this[0x20] != (ListDelegate)0x0)) {
          local_64 = (RefCount *)0x41800000;
          local_58 = 0x42600000;
          local_5c = 0x44070000;
          iVar10 = VectorSignedToFloat(iVar2 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
          local_60 = iVar10;
          QPainterPath::addRoundedRect(0x41000000,aQStack_f8,(configListItem *)&local_64,0);
          uVar6 = 0xff;
          QColor::setRgb((int)&local_64,0xfa,0xf0,0x51);
          QBrush::QBrush((QBrush *)&local_a8,(configListItem *)&local_64,1);
          QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_f8);
          QBrush::~QBrush((QBrush *)&local_a8);
          local_64 = (RefCount *)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
          local_60 = VectorSignedToFloat(iVar2 + 0x8a,(byte)(in_fpscr >> 0x16) & 3);
          local_5c = VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
          local_58 = 0x42200000;
          QPainterPath::addRoundedRect
                    (0x40800000,aQStack_f4,(configListItem *)&local_64,0,iVar2 + 0x8a,uVar6);
          QColor::setRgb((int)&local_64,0,0x14,0x1b);
          QBrush::QBrush((QBrush *)&local_a8,(configListItem *)&local_64,1);
          QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_f4);
          QBrush::~QBrush((QBrush *)&local_a8);
          QColor::QColor((QColor *)&local_64,2);
          QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
          QPainter::setPen((QPen *)param_1);
          QPen::~QPen((QPen *)&local_a8);
          QFont::setPixelSize((int)aQStack_e4);
          QPainter::setFont((QFont *)param_1);
          if ((int)((uint)(byte)CVar1 << 0x1e) < 0) {
            QString::QString((QString *)&local_cc,":/res/AE4iMenu/left.png");
            QPixmap::QPixmap((QPixmap *)&local_64,(QString *)&local_cc,0);
            uVar6 = VectorSignedToFloat(iVar2 + 0x92,(byte)(in_fpscr >> 0x16) & 3);
            local_a8 = (RefCount *)0x439e0000;
            local_a4 = uVar6;
            QPainter::drawPixmap((QPointF *)param_1,(QPixmap *)&local_a8);
            QPixmap::~QPixmap((QPixmap *)&local_64);
            QString::~QString((QString *)&local_cc);
            QString::QString((QString *)&local_cc,":/res/AE4iMenu/right.png");
            QPixmap::QPixmap((QPixmap *)&local_64,(QString *)&local_cc,0);
            local_a8 = (RefCount *)0x44010000;
            local_a4 = uVar6;
            QPainter::drawPixmap((QPointF *)param_1,(QPixmap *)&local_a8);
            QPixmap::~QPixmap((QPixmap *)&local_64);
            pQVar7 = (QString *)&local_cc;
          }
          else {
            local_64 = (RefCount *)0x43938000;
            local_58 = 0x42600000;
            local_5c = 0x42920000;
            local_60 = iVar10;
            QString::QString((QString *)&local_a8,&DAT_0019bb85);
            pQVar7 = (QString *)&local_a8;
            QPainter::drawText((QRectF *)param_1,(QString *)&local_64,(QTextOption *)&local_a8);
          }
          QString::~QString(pQVar7);
          if ((-1 < *(int *)(param_2 + 8) << 0x10) || (this[0x20] == (ListDelegate)0x0))
          goto LAB_0011c31c;
          local_a8 = (RefCount *)0x270;
          local_a4 = 0x98;
          local_a0 = 0x3d7;
          local_9c = 0x1ff;
          if (local_74 == 0) {
            QPixmap::QPixmap((QPixmap *)&local_64,auStack_88,0);
            QPainter::drawPixmap(param_1,(QRect *)&local_a8,(QPixmap *)&local_64);
          }
          else {
            QPixmap::QPixmap((QPixmap *)&local_64,auStack_8c,0);
            QPainter::drawPixmap(param_1,(QRect *)&local_a8,(QPixmap *)&local_64);
          }
          QPixmap::~QPixmap((QPixmap *)&local_64);
          if ((-1 < *(int *)(param_2 + 8) << 0x10) || (this[0x20] == (ListDelegate)0x0))
          goto LAB_0011c31c;
          QFont::setPixelSize((int)aQStack_e4);
          QFontMetrics::QFontMetrics((QFontMetrics *)&local_dc,aQStack_e4);
          QString::toStdString_abi_cxx11_();
          QCoreApplication::translate((char *)&local_a8,"TrMenu",(char *)local_64,0);
          iVar10 = QFontMetrics::width((QString *)&local_dc,(int)&local_a8);
          QString::~QString((QString *)&local_a8);
          std::__cxx11::string::_M_dispose();
          if (iVar8 + -0x24 <= iVar10) {
            QFont::setPixelSize((int)aQStack_e4);
          }
          QPainter::setFont((QFont *)param_1);
          local_a8 = (RefCount *)0x42000000;
          local_a4 = VectorSignedToFloat(iVar2 + 0x80,(byte)(in_fpscr >> 0x16) & 3);
          local_a0 = 0x43910000;
          local_9c = 0x42600000;
          QColor::QColor((QColor *)&local_64,2);
          QPen::QPen((QPen *)&local_cc,(QColor *)&local_64);
          QPainter::setPen((QPen *)param_1);
          QPen::~QPen((QPen *)&local_cc);
          QString::toStdString_abi_cxx11_();
          QCoreApplication::translate((char *)&local_cc,"TrMenu",(char *)local_64,0);
          QPainter::drawText((QRectF *)param_1,(QString *)&local_a8,(QTextOption *)&local_cc);
          QString::~QString((QString *)&local_cc);
          std::__cxx11::string::_M_dispose();
          QFontMetrics::~QFontMetrics((QFontMetrics *)&local_dc);
        }
        else {
LAB_0011c31c:
          if (local_70 == '\0') {
            QColor::QColor((QColor *)&local_64,5);
            QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
            QPainter::setPen((QPen *)param_1);
          }
          else {
            QColor::QColor((QColor *)&local_64,3);
            QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
            QPainter::setPen((QPen *)param_1);
          }
          QPen::~QPen((QPen *)&local_a8);
          QFont::setPixelSize((int)aQStack_e4);
          QPainter::setFont((QFont *)param_1);
          local_a8 = (RefCount *)0x42000000;
          local_a4 = VectorSignedToFloat(iVar2 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
          local_a0 = 0x43910000;
          local_9c = 0x42600000;
          QString::toStdString_abi_cxx11_();
          QCoreApplication::translate((char *)&local_cc,"TrMenu",(char *)local_64,0);
          QPainter::drawText((QRectF *)param_1,(QString *)&local_a8,(QTextOption *)&local_cc);
          QString::~QString((QString *)&local_cc);
          std::__cxx11::string::_M_dispose();
        }
        local_fd = '\0';
        uVar6 = MenuPicInfo::GetInstance((QWidget *)0x0);
        local_64 = local_fc;
        QtPrivate::RefCount::ref(local_fc);
        MenuPicInfo::GetStateStr(aQStack_ec,uVar6,(configListItem *)&local_64,local_74,&local_fd);
        QString::~QString((QString *)&local_64);
        QFont::setPixelSize((int)aQStack_e4);
        QFontMetrics::QFontMetrics(aQStack_e8,aQStack_e4);
        QString::toStdString_abi_cxx11_();
        QCoreApplication::translate((char *)&local_a8,"TrMenu",(char *)local_64,0);
        iVar10 = QFontMetrics::width((QString *)aQStack_e8,(int)&local_a8);
        QString::~QString((QString *)&local_a8);
        std::__cxx11::string::_M_dispose();
        if (0xa5 < iVar10) {
          QFont::setPixelSize((int)aQStack_e4);
          QFontMetrics::QFontMetrics((QFontMetrics *)&local_cc,aQStack_e4);
          QString::toStdString_abi_cxx11_();
          QCoreApplication::translate((char *)&local_a8,"TrMenu",(char *)local_64,0);
          iVar10 = QFontMetrics::width((QString *)&local_cc,(int)&local_a8);
          QString::~QString((QString *)&local_a8);
          std::__cxx11::string::_M_dispose();
          if (0xa5 < iVar10) {
            QFont::setPixelSize((int)aQStack_e4);
          }
          QFontMetrics::~QFontMetrics((QFontMetrics *)&local_cc);
        }
        QPainter::setFont((QFont *)param_1);
        if (((*(uint *)(param_2 + 8) & 0x8000) == 0) || (this[0x20] == (ListDelegate)0x0)) {
          if ((local_70 == '\0') || (local_fd != '\0')) {
            QColor::QColor((QColor *)&local_64,5);
            QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
            QPainter::setPen((QPen *)param_1);
          }
          else {
            QColor::QColor((QColor *)&local_64,3);
            QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
            QPainter::setPen((QPen *)param_1);
          }
          QPen::~QPen((QPen *)&local_a8);
          local_cc = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
          local_c0 = 0x42200000;
          local_c8 = VectorSignedToFloat(iVar2 + 0x8a,(byte)(in_fpscr >> 0x16) & 3);
          local_c4 = VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
          QString::toStdString_abi_cxx11_();
          QCoreApplication::translate((char *)&local_dc,"TrMenu",(char *)local_64,0);
          QTextOption::QTextOption((QTextOption *)&local_a8,0x84);
          QPainter::drawText((QRectF *)param_1,(QString *)&local_cc,(QTextOption *)&local_dc);
        }
        else {
          if (local_fd == '\0') {
            QColor::QColor((QColor *)&local_64,3);
            QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
            QPainter::setPen((QPen *)param_1);
          }
          else {
            QColor::QColor((QColor *)&local_64,5);
            QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
            QPainter::setPen((QPen *)param_1);
          }
          QPen::~QPen((QPen *)&local_a8);
          local_cc = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
          local_c0 = 0x42200000;
          local_c8 = VectorSignedToFloat(iVar2 + 0x8a,(byte)(in_fpscr >> 0x16) & 3);
          local_c4 = VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
          QString::toStdString_abi_cxx11_();
          QCoreApplication::translate((char *)&local_dc,"TrMenu",(char *)local_64,0);
          QTextOption::QTextOption((QTextOption *)&local_a8,0x84);
          QPainter::drawText((QRectF *)param_1,(QString *)&local_cc,(QTextOption *)&local_dc);
        }
        QTextOption::~QTextOption((QTextOption *)&local_a8);
        QString::~QString((QString *)&local_dc);
        std::__cxx11::string::_M_dispose();
        QFontMetrics::~QFontMetrics(aQStack_e8);
        pQVar7 = aQStack_ec;
      }
      else if ((local_90 == 3) || (local_90 == 8)) {
        QPainter::translate(-16.0,-130.0);
        local_dc = 0x20a;
        local_d8 = iVar2 + 0x8c;
        local_d4 = 0x21b;
        local_d0 = iVar2 + 0xaf;
        if (((*(uint *)(param_2 + 8) & 0x8000) == 0) || (this[0x20] == (ListDelegate)0x0)) {
          iVar10 = QString::operator!=(aQStack_78,"");
          if (iVar10 != 0) {
            QString::QString((QString *)&local_a8,":/res/AE4iMenu/arrow_right_nor.png");
            QPixmap::QPixmap((QPixmap *)&local_64,(QVariant *)&local_a8,0);
            QPainter::drawPixmap(param_1,(QRect *)&local_dc,(configListItem *)&local_64);
            goto LAB_0011c970;
          }
        }
        else {
          local_64 = (RefCount *)0x41800000;
          local_58 = 0x42600000;
          local_5c = 0x44070000;
          local_60 = VectorSignedToFloat(iVar2 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
          QPainterPath::addRoundedRect(0x41000000,aQStack_f8,(configListItem *)&local_64,0);
          QColor::setRgb((int)&local_64,0xfa,0xf0,0x51);
          QBrush::QBrush((QBrush *)&local_a8,(configListItem *)&local_64,1);
          QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_f8);
          QBrush::~QBrush((QBrush *)&local_a8);
          iVar10 = QString::operator!=(aQStack_78,"");
          if (iVar10 != 0) {
            QString::QString((QString *)&local_a8,":/res/AE4iMenu/arrow_right_sel.png");
            QPixmap::QPixmap((QPixmap *)&local_64,(QVariant *)&local_a8,0);
            QPainter::drawPixmap(param_1,(QRect *)&local_dc,(configListItem *)&local_64);
LAB_0011c970:
            QPixmap::~QPixmap((QPixmap *)&local_64);
            QString::~QString((QString *)&local_a8);
          }
        }
        if (((*(uint *)(param_2 + 8) & 0x8000) == 0) || (this[0x20] == (ListDelegate)0x0)) {
LAB_0011c988:
          QFont::setPixelSize((int)aQStack_e4);
          QPainter::setFont((QFont *)param_1);
          local_a8 = (RefCount *)0x42000000;
          local_9c = 0x42600000;
          local_a4 = VectorSignedToFloat(iVar2 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
          local_a0 = 0x43c30000;
          if (local_70 == '\0') {
            QColor::QColor((QColor *)&local_64,5);
            QPen::QPen((QPen *)&local_cc,(QColor *)&local_64);
            QPainter::setPen((QPen *)param_1);
          }
          else {
            QColor::QColor((QColor *)&local_64,3);
            QPen::QPen((QPen *)&local_cc,(QColor *)&local_64);
            QPainter::setPen((QPen *)param_1);
          }
          QPen::~QPen((QPen *)&local_cc);
          QString::toStdString_abi_cxx11_();
          QCoreApplication::translate((char *)&local_cc,"TrMenu",(char *)local_64,0);
          QPainter::drawText((QRectF *)param_1,(QString *)&local_a8,(QTextOption *)&local_cc);
          QString::~QString((QString *)&local_cc);
        }
        else {
          local_a8 = (RefCount *)0x270;
          local_a4 = 0x98;
          local_a0 = 0x3d7;
          local_9c = 0x1ff;
          if (local_74 == 0) {
            QPixmap::QPixmap((QPixmap *)&local_64,auStack_88,0);
            QPainter::drawPixmap(param_1,(QRect *)&local_a8,(configListItem *)&local_64);
          }
          else {
            QPixmap::QPixmap((QPixmap *)&local_64,auStack_8c,0);
            QPainter::drawPixmap(param_1,(QRect *)&local_a8,(configListItem *)&local_64);
          }
          QPixmap::~QPixmap((QPixmap *)&local_64);
          if ((-1 < *(int *)(param_2 + 8) << 0x10) || (this[0x20] == (ListDelegate)0x0))
          goto LAB_0011c988;
          QFont::setPixelSize((int)aQStack_e4);
          QPainter::setFont((QFont *)param_1);
          local_a8 = (RefCount *)0x42000000;
          local_9c = 0x42600000;
          local_a4 = VectorSignedToFloat(iVar2 + 0x80,(byte)(in_fpscr >> 0x16) & 3);
          local_a0 = 0x43d70000;
          QColor::QColor((QColor *)&local_64,2);
          QPen::QPen((QPen *)&local_cc,(QColor *)&local_64);
          QPainter::setPen((QPen *)param_1);
          QPen::~QPen((QPen *)&local_cc);
          QString::toStdString_abi_cxx11_();
          QCoreApplication::translate((char *)&local_cc,"TrMenu",(char *)local_64,0);
          QPainter::drawText((QRectF *)param_1,(QString *)&local_a8,(QTextOption *)&local_cc);
          QString::~QString((QString *)&local_cc);
        }
        std::__cxx11::string::_M_dispose();
        if (local_90 == 8) {
          MenuPicInfo::GetInstance((QWidget *)0x0);
          MenuPicInfo::GetIndextoQColor((int)&local_a8);
          QPainter::setPen((QColor *)param_1);
          QBrush::QBrush((QBrush *)&local_64,(QVariant *)&local_a8,1);
          QPainter::setBrush((QBrush *)param_1);
          QBrush::~QBrush((QBrush *)&local_64);
          if (local_74 != 0) {
            local_64 = (RefCount *)0x19e;
            local_60 = iVar2 + 0x8d;
            local_5c = 0x1bf;
            local_58 = iVar2 + 0xae;
            QPainter::drawEllipse((QRect *)param_1);
          }
          goto LAB_0011be94;
        }
        QFont::setPixelSize((int)aQStack_e4);
        QPainter::setFont((QFont *)param_1);
        local_fd = '\0';
        uVar6 = MenuPicInfo::GetInstance((QWidget *)0x0);
        pQVar7 = aQStack_ec;
        local_64 = local_fc;
        QtPrivate::RefCount::ref(local_fc);
        MenuPicInfo::GetStateStr(pQVar7,uVar6,(configListItem *)&local_64,local_74,&local_fd);
        QString::~QString((QString *)&local_64);
        if (((*(uint *)(param_2 + 8) & 0x8000) == 0) || (this[0x20] == (ListDelegate)0x0)) {
          if (local_70 == '\0') {
            QColor::setRgb((int)&local_64,0xff,0xff,0xff);
            QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
            QPainter::setPen((QPen *)param_1);
          }
          else {
            QColor::QColor((QColor *)&local_64,3);
            QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
            QPainter::setPen((QPen *)param_1);
          }
          QPen::~QPen((QPen *)&local_a8);
          local_cc = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
          local_c0 = 0x42600000;
          local_c8 = VectorSignedToFloat(iVar2 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
          local_c4 = VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
          QString::toStdString_abi_cxx11_();
          QCoreApplication::translate((char *)aQStack_e8,"TrMenu",(char *)local_64,0);
          QTextOption::QTextOption((QTextOption *)&local_a8,0x84);
          QPainter::drawText((QRectF *)param_1,(QString *)&local_cc,(QTextOption *)aQStack_e8);
        }
        else {
          QColor::QColor((QColor *)&local_64,2);
          QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
          QPainter::setPen((QPen *)param_1);
          QPen::~QPen((QPen *)&local_a8);
          local_cc = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
          local_c0 = 0x42600000;
          local_c8 = VectorSignedToFloat(iVar2 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
          local_c4 = VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
          QString::toStdString_abi_cxx11_();
          QCoreApplication::translate((char *)aQStack_e8,"TrMenu",(char *)local_64,0);
          QTextOption::QTextOption((QTextOption *)&local_a8,0x84);
          QPainter::drawText((QRectF *)param_1,(QString *)&local_cc,(QTextOption *)aQStack_e8);
        }
        QTextOption::~QTextOption((QTextOption *)&local_a8);
        QString::~QString((QString *)aQStack_e8);
        std::__cxx11::string::_M_dispose();
      }
      else {
        if (local_90 == 4) {
          QPainter::translate(-16.0,-130.0);
          if (((*(uint *)(param_2 + 8) & 0x8000) != 0) && (this[0x20] != (ListDelegate)0x0)) {
            local_64 = (RefCount *)0x41800000;
            local_58 = 0x42600000;
            local_5c = 0x44070000;
            local_60 = VectorSignedToFloat(iVar2 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
            QPainterPath::addRoundedRect(0x41000000,aQStack_f8,(configListItem *)&local_64,0);
            QColor::setRgb((int)&local_64,0xff,0,0);
            QBrush::QBrush((QBrush *)&local_a8,(configListItem *)&local_64,1);
            QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_f8);
            QBrush::~QBrush((QBrush *)&local_a8);
            if ((*(int *)(param_2 + 8) << 0x10 < 0) && (this[0x20] != (ListDelegate)0x0)) {
              QFont::setPixelSize((int)aQStack_e4);
              QPainter::setFont((QFont *)param_1);
              local_9c = 0x42600000;
              local_a8 = (RefCount *)0x42000000;
              local_a4 = VectorSignedToFloat(iVar2 + 0x80,(byte)(in_fpscr >> 0x16) & 3);
              local_a0 = 0x43480000;
              QColor::QColor((QColor *)&local_64,3);
              this_01 = (QPen *)&local_cc;
              QPen::QPen(this_01,(QColor *)&local_64);
              QPainter::setPen((QPen *)param_1);
              QPen::~QPen(this_01);
              QString::toStdString_abi_cxx11_();
              QCoreApplication::translate((char *)this_01,"TrMenu",(char *)local_64,0);
              QPainter::drawText((QRectF *)param_1,(QString *)&local_a8,(QTextOption *)this_01);
              goto LAB_0011bf12;
            }
          }
          QFont::setPixelSize((int)aQStack_e4);
          QPainter::setFont((QFont *)param_1);
          local_9c = 0x42600000;
          local_a8 = (RefCount *)0x42000000;
          local_a4 = VectorSignedToFloat(iVar2 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
          local_a0 = 0x43200000;
          QColor::QColor((QColor *)&local_64,7);
          this_01 = (QPen *)&local_cc;
          QPen::QPen(this_01,(QColor *)&local_64);
          QPainter::setPen((QPen *)param_1);
          QPen::~QPen(this_01);
          QString::toStdString_abi_cxx11_();
          QCoreApplication::translate((char *)this_01,"TrMenu",(char *)local_64,0);
          QPainter::drawText((QRectF *)param_1,(QString *)&local_a8,(QTextOption *)this_01);
          goto LAB_0011bf12;
        }
        if (local_90 == 5) {
          QPainter::translate(-16.0,-130.0);
          iVar2 = (iVar2 / 0x42) * 0xbc;
          local_64 = (RefCount *)VectorSignedToFloat(iVar2 + 0x14c,(byte)(in_fpscr >> 0x16) & 3);
          local_60 = 0x43020000;
          local_5c = 0x43340000;
          local_58 = 0x43c00000;
          QPainterPath::addRoundedRect(0x41000000,aQStack_f8,(configListItem *)&local_64,0);
          local_5c = 0x42400000;
          pRVar11 = (RefCount *)VectorSignedToFloat(iVar2 + 0x18e,(byte)(in_fpscr >> 0x16) & 3);
          local_60 = 0x43580000;
          local_58 = 0x437e0000;
          local_64 = pRVar11;
          QPainterPath::addRect((QRectF *)aQStack_f4);
          local_5c = 0x42400000;
          dVar12 = (double)VectorSignedToFloat(local_74,(byte)(in_fpscr >> 0x16) & 3);
          iVar8 = (int)(longlong)((dVar12 / 15.0) * 254.0);
          local_58 = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
          local_60 = VectorSignedToFloat(0x1d6 - iVar8,(byte)(in_fpscr >> 0x16) & 3);
          local_64 = pRVar11;
          QPainterPath::addRect((QRectF *)aQStack_f0);
          if (((*(uint *)(param_2 + 8) & 0x8000) == 0) || (this[0x20] == (ListDelegate)0x0)) {
            QColor::setRgb((int)&local_64,0xff,0xff,0xff);
            QBrush::QBrush((QBrush *)&local_a8,(configListItem *)&local_64,1);
            QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_f4);
            QBrush::~QBrush((QBrush *)&local_a8);
            QBrush::QBrush((QBrush *)&local_64,3,1);
            QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_f0);
            QBrush::~QBrush((QBrush *)&local_64);
          }
          else {
            QColor::setRgb((int)&local_64,0xff,0xff,0xff);
            QBrush::QBrush((QBrush *)&local_a8,(configListItem *)&local_64,1);
            QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_f4);
            QBrush::~QBrush((QBrush *)&local_a8);
            QColor::setRgb((int)&local_64,0xfa,0xf0,0x51);
            QBrush::QBrush((QBrush *)&local_a8,(configListItem *)&local_64,1);
            QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_f0);
            QBrush::~QBrush((QBrush *)&local_a8);
            local_a4 = 0xbc;
            local_9c = 0xcb;
            local_a8 = (RefCount *)(iVar2 + 0x19d);
            local_a0 = iVar2 + 0x1ae;
            QString::QString((QString *)&local_cc,":/res/AE4iMenu/up_black.png");
            QPixmap::QPixmap((QPixmap *)&local_64,(QString *)&local_cc,0);
            QPainter::drawPixmap(param_1,(QRect *)&local_a8,(QPixmap *)&local_64);
            QPixmap::~QPixmap((QPixmap *)&local_64);
            QString::~QString((QString *)&local_cc);
            local_a4 = 0x1e2;
            local_9c = 0x1f1;
            local_a8 = (RefCount *)(iVar2 + 0x19d);
            local_a0 = iVar2 + 0x1ae;
            QString::QString((QString *)&local_cc,":/res/AE4iMenu/down_black.png");
            QPixmap::QPixmap((QPixmap *)&local_64,(QString *)&local_cc,0);
            QPainter::drawPixmap(param_1,(QRect *)&local_a8,(QPixmap *)&local_64);
            QPixmap::~QPixmap((QPixmap *)&local_64);
            QString::~QString((QString *)&local_cc);
          }
          QFont::setPixelSize((int)aQStack_e4);
          QPainter::setFont((QFont *)param_1);
          local_cc = VectorSignedToFloat(iVar2 + 0x178,(byte)(in_fpscr >> 0x16) & 3);
          local_c8 = 0x43120000;
          local_c4 = 0x42b80000;
          local_c0 = 0x41d00000;
          QColor::QColor((QColor *)&local_64,3);
          QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
          QPainter::setPen((QPen *)param_1);
          QPen::~QPen((QPen *)&local_a8);
          QString::toStdString_abi_cxx11_();
          QCoreApplication::translate((char *)&local_dc,"TrMenu",(char *)local_64,0);
          QTextOption::QTextOption((QTextOption *)&local_a8,0x84);
          QPainter::drawText((QRectF *)param_1,(QString *)&local_cc,(QTextOption *)&local_dc);
          QTextOption::~QTextOption((QTextOption *)&local_a8);
          QString::~QString((QString *)&local_dc);
          std::__cxx11::string::_M_dispose();
          QFont::setPixelSize((int)aQStack_e4);
          QPainter::setFont((QFont *)param_1);
          QColor::QColor((QColor *)&local_64,2);
          QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
          QPainter::setPen((QPen *)param_1);
          QPen::~QPen((QPen *)&local_a8);
          pQVar7 = (QString *)aQStack_e8;
          local_a4 = 0x43da0000;
          local_a8 = (RefCount *)VectorSignedToFloat(iVar2 + 0x197,(byte)(in_fpscr >> 0x16) & 3);
          local_a0 = 0x41e80000;
          local_9c = 0x41c00000;
          QString::QString(pQVar7,"%1");
          QString::arg((QTextOption *)&local_dc,pQVar7,local_74,local_74 >> 0x1f,0,10,0x20);
          QTextOption::QTextOption((QTextOption *)&local_64,0x84);
          QPainter::drawText((QRectF *)param_1,(QString *)&local_a8,(QTextOption *)&local_dc);
          QTextOption::~QTextOption((QTextOption *)&local_64);
          QString::~QString((QString *)&local_dc);
        }
        else {
          if (1 < local_90 - 6U) {
            if (local_90 == 9) {
              QPainter::translate(-16.0,-130.0);
              if ((*(int *)(param_2 + 8) << 0x10 < 0) && (this[0x20] != (ListDelegate)0x0)) {
                local_64 = (RefCount *)0x41800000;
                local_5c = 0x44070000;
                local_60 = VectorSignedToFloat(iVar2 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
                local_58 = 0x42600000;
                QPainterPath::addRoundedRect(0x41000000,aQStack_f8,(configListItem *)&local_64,0);
                if (local_74._2_2_ == 2) {
                  QBrush::QBrush((QBrush *)&local_64,7,1);
                  QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_f8);
                  pcVar5 = (configListItem *)&local_64;
                }
                else {
                  QColor::setRgb((int)&local_64,0xfa,0xf0,0x51);
                  QBrush::QBrush((QBrush *)&local_a8,(configListItem *)&local_64,1);
                  pcVar5 = (configListItem *)&local_a8;
                  QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_f8);
                }
                QBrush::~QBrush((QBrush *)pcVar5);
              }
              local_dc = 0x20;
              local_d8 = iVar2 + 0x8c;
              local_d4 = 0x43;
              local_d0 = iVar2 + 0xaf;
              if (((*(uint *)(param_2 + 8) & 0x8000) == 0) || (this[0x20] == (ListDelegate)0x0)) {
                QPixmap::QPixmap((QPixmap *)&local_64,auStack_88,0);
                QPainter::drawPixmap(param_1,(QRect *)&local_dc,(configListItem *)&local_64);
              }
              else {
                QPixmap::QPixmap((QPixmap *)&local_64,auStack_8c,0);
                QPainter::drawPixmap(param_1,(QRect *)&local_dc,(configListItem *)&local_64);
              }
              QPixmap::~QPixmap((QPixmap *)&local_64);
              if (((*(uint *)(param_2 + 8) & 0x8000) == 0) || (this[0x20] == (ListDelegate)0x0)) {
                QFont::setPixelSize((int)aQStack_e4);
                QPainter::setFont((QFont *)param_1);
                local_cc = 0x42a80000;
                local_c8 = VectorSignedToFloat(iVar2 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
                local_c4 = 0x43af0000;
                local_c0 = 0x42600000;
                if (local_74._2_2_ == 5) {
                  QColor::QColor((QColor *)&local_64,0xc);
                  QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
                  QPainter::setPen((QPen *)param_1);
                }
                else if (local_74._2_2_ == 2) {
                  QColor::QColor((QColor *)&local_64,7);
                  QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
                  QPainter::setPen((QPen *)param_1);
                }
                else {
                  QColor::QColor((QColor *)&local_64,3);
                  QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
                  QPainter::setPen((QPen *)param_1);
                }
                QPen::~QPen((QPen *)&local_a8);
                QString::toStdString_abi_cxx11_();
                QCoreApplication::translate((char *)&local_a8,"TrMenu",(char *)local_64,0);
                QPainter::drawText((QRectF *)param_1,(QString *)&local_cc,(QTextOption *)&local_a8);
                QString::~QString((QString *)&local_a8);
                std::__cxx11::string::_M_dispose();
                QColor::QColor((QColor *)&local_64,3);
                QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
                QPainter::setPen((QPen *)param_1);
                QPen::~QPen((QPen *)&local_a8);
                local_a8 = (RefCount *)0x43db8000;
                local_a4 = VectorSignedToFloat(iVar2 + 0x8a,(byte)(in_fpscr >> 0x16) & 3);
                local_a0 = 0x42d80000;
                local_9c = 0x42200000;
                QTextOption::QTextOption((QTextOption *)&local_64,0x84);
                QPainter::drawText((QRectF *)param_1,(QString *)&local_a8,aQStack_80);
              }
              else {
                QFont::setPixelSize((int)aQStack_e4);
                QPainter::setFont((QFont *)param_1);
                local_cc = 0x42a80000;
                local_c8 = VectorSignedToFloat(iVar2 + 0x80,(byte)(in_fpscr >> 0x16) & 3);
                local_c4 = 0x43af0000;
                local_c0 = 0x42600000;
                QColor::QColor((QColor *)&local_64,2);
                QPen::QPen((QPen *)&local_a8,(QColor *)&local_64);
                QPainter::setPen((QPen *)param_1);
                QPen::~QPen((QPen *)&local_a8);
                QString::toStdString_abi_cxx11_();
                QCoreApplication::translate((char *)&local_a8,"TrMenu",(char *)local_64,0);
                QPainter::drawText((QRectF *)param_1,(QString *)&local_cc,(QTextOption *)&local_a8);
                QString::~QString((QString *)&local_a8);
                std::__cxx11::string::_M_dispose();
                local_a8 = (RefCount *)0x43db8000;
                local_a4 = VectorSignedToFloat(iVar2 + 0x8a,(byte)(in_fpscr >> 0x16) & 3);
                local_a0 = 0x42d80000;
                local_9c = 0x42200000;
                QTextOption::QTextOption((QTextOption *)&local_64,0x84);
                QPainter::drawText((QRectF *)param_1,(QString *)&local_a8,aQStack_80);
              }
              QTextOption::~QTextOption((QTextOption *)&local_64);
            }
            goto LAB_0011be94;
          }
          QPainter::translate(-16.0,-130.0);
          if (((*(uint *)(param_2 + 8) & 0x8000) == 0) || (this[0x20] == (ListDelegate)0x0)) {
LAB_0011d26e:
            QFont::setPixelSize((int)aQStack_e4);
            QPainter::setFont((QFont *)param_1);
            local_9c = 0x42600000;
            local_a8 = (RefCount *)0x42000000;
            local_a4 = VectorSignedToFloat(iVar2 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
            local_a0 = 0x43c80000;
            QColor::QColor((QColor *)&local_64,3);
            QPen::QPen((QPen *)&local_cc,(QColor *)&local_64);
            QPainter::setPen((QPen *)param_1);
            QPen::~QPen((QPen *)&local_cc);
            QString::toStdString_abi_cxx11_();
            QCoreApplication::translate((char *)&local_cc,"TrMenu",(char *)local_64,0);
            QPainter::drawText((QRectF *)param_1,(QString *)&local_a8,(QTextOption *)&local_cc);
            QString::~QString((QString *)&local_cc);
          }
          else {
            local_64 = (RefCount *)0x41800000;
            local_58 = 0x42600000;
            local_5c = 0x44070000;
            local_60 = VectorSignedToFloat(iVar2 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
            QPainterPath::addRoundedRect(0x41000000,aQStack_f8,(configListItem *)&local_64,0);
            QColor::setRgb((int)&local_64,0xfa,0xf0,0x51);
            QBrush::QBrush((QBrush *)&local_a8,(configListItem *)&local_64,1);
            QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_f8);
            QBrush::~QBrush((QBrush *)&local_a8);
            if ((-1 < *(int *)(param_2 + 8) << 0x10) || (this[0x20] == (ListDelegate)0x0))
            goto LAB_0011d26e;
            QFont::setPixelSize((int)aQStack_e4);
            QPainter::setFont((QFont *)param_1);
            local_9c = 0x42600000;
            local_a8 = (RefCount *)0x42000000;
            local_a4 = VectorSignedToFloat(iVar2 + 0x80,(byte)(in_fpscr >> 0x16) & 3);
            local_a0 = 0x43c80000;
            QColor::QColor((QColor *)&local_64,2);
            QPen::QPen((QPen *)&local_cc,(QColor *)&local_64);
            QPainter::setPen((QPen *)param_1);
            QPen::~QPen((QPen *)&local_cc);
            QString::toStdString_abi_cxx11_();
            QCoreApplication::translate((char *)&local_cc,"TrMenu",(char *)local_64,0);
            QPainter::drawText((QRectF *)param_1,(QString *)&local_a8,(QTextOption *)&local_cc);
            QString::~QString((QString *)&local_cc);
          }
          std::__cxx11::string::_M_dispose();
          if (local_90 == 6) {
            local_64 = (RefCount *)0x43fc0000;
            local_5c = 0x42100000;
            local_58 = 0x42100000;
            local_60 = VectorSignedToFloat(iVar2 + 0x8c,(byte)(in_fpscr >> 0x16) & 3);
            QPainterPath::addRoundedRect(0x41000000,aQStack_f4,(configListItem *)&local_64,0);
            local_64 = (RefCount *)0x43fe8000;
            local_5c = 0x41d00000;
            local_58 = 0x41d00000;
            local_60 = VectorSignedToFloat(iVar2 + 0x91,(byte)(in_fpscr >> 0x16) & 3);
            QPainterPath::addRoundedRect
                      (0x40400000,(QBrush *)aQStack_f0,(configListItem *)&local_64,0);
            QPen::QPen((QPen *)&local_a8);
            QPen::setWidth((int)&local_a8);
            if (((*(uint *)(param_2 + 8) & 0x8000) == 0) || (this[0x20] == (ListDelegate)0x0)) {
              QColor::QColor((QColor *)&local_64,3);
              QPen::setColor((QColor *)&local_a8);
              QPainter::setPen((QPen *)param_1);
              QPainter::drawPath((QPainterPath *)param_1);
              if (local_74 != 0) {
                QBrush::QBrush((QBrush *)&local_64,3,1);
                QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_f0);
                goto LAB_0011d54e;
              }
            }
            else {
              QColor::QColor((QColor *)&local_64,2);
              QPen::setColor((QColor *)&local_a8);
              QPainter::setPen((QPen *)param_1);
              QPainter::drawPath((QPainterPath *)param_1);
              if (local_74 != 0) {
                QBrush::QBrush((QBrush *)&local_64,2,1);
                QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_f0);
LAB_0011d54e:
                QBrush::~QBrush((QBrush *)&local_64);
              }
            }
            QPen::~QPen((QPen *)&local_a8);
            goto LAB_0011be94;
          }
          if (local_90 != 7) goto LAB_0011be94;
          pQVar7 = (QString *)&local_cc;
          if (local_74 == 0) {
            QString::QString(pQVar7,&DAT_0019bc21);
            QPixmap::QPixmap((QPixmap *)&local_64,pQVar7,0);
            local_a4 = VectorSignedToFloat(iVar2 + 0x8e,(byte)(in_fpscr >> 0x16) & 3);
            local_a8 = (RefCount *)0x43fd0000;
            QPainter::drawPixmap((QPointF *)param_1,(QVariant *)&local_a8);
          }
          else {
            QString::QString(pQVar7,&DAT_0019bbfa);
            QPixmap::QPixmap((QPixmap *)&local_64,pQVar7,0);
            local_a4 = VectorSignedToFloat(iVar2 + 0x8e,(byte)(in_fpscr >> 0x16) & 3);
            local_a8 = (RefCount *)0x43fd0000;
            QPainter::drawPixmap((QPointF *)param_1,(QVariant *)&local_a8);
          }
          QPixmap::~QPixmap((QPixmap *)&local_64);
        }
      }
      QString::~QString(pQVar7);
      goto LAB_0011be94;
    }
    QPainter::translate(-16.0,-130.0);
    iVar10 = iVar2 + 0x8c;
    local_dc = 0x192;
    local_d4 = 0x1a3;
    iVar8 = iVar2 + 0xaf;
    local_d8 = iVar10;
    local_d0 = iVar8;
    if ((*(int *)(param_2 + 8) << 0x10 < 0) && (this[0x20] != (ListDelegate)0x0)) {
      local_64 = (RefCount *)0x41800000;
      local_5c = 0x43d20000;
      local_60 = VectorSignedToFloat(iVar2 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
      local_58 = 0x42600000;
      QPainterPath::addRoundedRect(0x41000000,aQStack_f8,(configListItem *)&local_64,0);
      QColor::setRgb((int)&local_64,0xfa,0xf0,0x51);
      QBrush::QBrush((QBrush *)&local_a8,(configListItem *)&local_64,1);
      QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_f8);
      QBrush::~QBrush((QBrush *)&local_a8);
      QString::QString((QString *)&local_a8,":/res/AE4iMenu/arrow_right_sel.png");
      QPixmap::QPixmap((QPixmap *)&local_64,(QVariant *)&local_a8,0);
      QPainter::drawPixmap(param_1,(QRect *)&local_dc,(configListItem *)&local_64);
    }
    else {
      QString::QString((QString *)&local_a8,":/res/AE4iMenu/arrow_right_nor.png");
      QPixmap::QPixmap((QPixmap *)&local_64,(QVariant *)&local_a8,0);
      QPainter::drawPixmap(param_1,(QRect *)&local_dc,(configListItem *)&local_64);
    }
    QPixmap::~QPixmap((QPixmap *)&local_64);
    QString::~QString((QString *)&local_a8);
    local_cc = 0x20;
    local_c4 = 0x43;
    local_c8 = iVar10;
    local_c0 = iVar8;
    if (((*(uint *)(param_2 + 8) & 0x8000) == 0) || (this[0x20] == (ListDelegate)0x0)) {
      QPixmap::QPixmap((QPixmap *)&local_64,auStack_88,0);
      QPainter::drawPixmap(param_1,(QRect *)&local_cc,(configListItem *)&local_64);
    }
    else {
      QPixmap::QPixmap((QPixmap *)&local_64,auStack_8c,0);
      QPainter::drawPixmap(param_1,(QRect *)&local_cc,(configListItem *)&local_64);
    }
    QPixmap::~QPixmap((QPixmap *)&local_64);
    this_01 = (QPen *)aQStack_e8;
    if (((*(uint *)(param_2 + 8) & 0x8000) == 0) || (this[0x20] == (ListDelegate)0x0)) {
      QFont::setPixelSize((int)aQStack_e4);
      QPainter::setFont((QFont *)param_1);
      local_a8 = (RefCount *)0x42a80000;
      local_a4 = VectorSignedToFloat(iVar2 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
      local_a0 = 0x43200000;
      local_9c = 0x42600000;
      QColor::QColor((QColor *)&local_64,3);
      QPen::QPen(this_01,(QColor *)&local_64);
      QPainter::setPen((QPen *)param_1);
      QPen::~QPen(this_01);
      QString::toStdString_abi_cxx11_();
      QCoreApplication::translate((char *)this_01,"TrMenu",(char *)local_64,0);
      QPainter::drawText((QRectF *)param_1,(QString *)&local_a8,(QTextOption *)this_01);
    }
    else {
      QFont::setPixelSize((int)aQStack_e4);
      QPainter::setFont((QFont *)param_1);
      local_a8 = (RefCount *)0x42a80000;
      local_a4 = VectorSignedToFloat(iVar2 + 0x80,(byte)(in_fpscr >> 0x16) & 3);
      local_a0 = 0x43480000;
      local_9c = 0x42600000;
      QColor::QColor((QColor *)&local_64,2);
      QPen::QPen(this_01,(QColor *)&local_64);
      QPainter::setPen((QPen *)param_1);
      QPen::~QPen(this_01);
      QString::toStdString_abi_cxx11_();
      QCoreApplication::translate((char *)this_01,"TrMenu",(char *)local_64,0);
      QPainter::drawText((QRectF *)param_1,(QString *)&local_a8,(QTextOption *)this_01);
    }
  }
LAB_0011bf12:
  QString::~QString((QString *)this_01);
  std::__cxx11::string::_M_dispose();
LAB_0011be94:
  QPainter::restore();
  QTextOption::~QTextOption((QTextOption *)local_bc);
  QPainterPath::~QPainterPath(aQStack_f0);
  QPainterPath::~QPainterPath(aQStack_f4);
  QPainterPath::~QPainterPath(aQStack_f8);
  QFont::~QFont(aQStack_e4);
  QString::~QString((QString *)&local_fc);
  configListItem::~configListItem((configListItem *)&local_90);
  return;
}
