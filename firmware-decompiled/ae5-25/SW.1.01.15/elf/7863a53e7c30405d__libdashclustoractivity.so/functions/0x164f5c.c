// 功能：DeviceListView：处理重绘事件。
// 名称：paintEvent
// 地址：0x164f5c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListView::paintEvent(QPaintEvent*) */

void DeviceListView::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  int *piVar2;
  QPaintDevice *pQVar3;
  QFont *this;
  QPainter *this_00;
  QPainter aQStack_8c [4];
  QTextOption aQStack_88 [4];
  QPainter aQStack_84 [8];
  int local_7c;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  QRectF aQStack_5c [16];
  QTextOption aQStack_4c [20];
  char *local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  QTableView::paintEvent(param_1);
  iVar1 = QAbstractItemView::model();
  if (iVar1 != 0) {
    piVar2 = (int *)QAbstractItemView::model();
    local_38 = (char *)0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    iVar1 = (**(code **)(*piVar2 + 0x3c))(piVar2,(QPixmap *)&local_38);
    if (iVar1 == 0) {
      if (*(int *)(*(int *)(param_1 + 0x18) + 4) == 0) {
        if (*(int *)(*(int *)(param_1 + 0x1c) + 4) == 0) {
          return;
        }
        pQVar3 = (QPaintDevice *)QAbstractScrollArea::viewport();
        if (pQVar3 != (QPaintDevice *)0x0) {
          pQVar3 = pQVar3 + 8;
        }
        this_00 = aQStack_8c;
        QPainter::QPainter(this_00,pQVar3);
        QPainter::save();
        local_74 = *(int *)(*(int *)(param_1 + 0x14) + 0x18) -
                   *(int *)(*(int *)(param_1 + 0x14) + 0x10);
        local_7c = 0;
        local_78 = 5;
        local_70 = 0x3c;
        QColor::QColor((QColor *)&local_38,"#FFD800");
        QBrush::QBrush((QBrush *)aQStack_4c,(QPixmap *)&local_38,1);
        QPainter::setBrush((QBrush *)this_00);
        QBrush::~QBrush((QBrush *)aQStack_4c);
        QPainter::setPen(this_00,0);
        QRectF::QRectF((QRectF *)&local_38,(QRect *)&local_7c);
        QPainter::drawRoundedRect(0x41000000,this_00,(QPixmap *)&local_38,0);
        this = (QFont *)aQStack_84;
        QFont::QFont(this);
        QString::QString((QString *)&local_38,"Alibaba PuHuiTi");
        QFont::setFamily((QString *)this);
        QString::~QString((QString *)&local_38);
        QFont::setPixelSize((int)this);
        QFont::setWeight((int)this);
        QPainter::setFont((QFont *)this_00);
        QColor::QColor((QColor *)&local_38,2);
        QPainter::setPen((QColor *)this_00);
        local_6c = local_7c + 0x10;
        local_64 = local_6c + (local_74 - local_7c) + -0x10;
        local_68 = local_78;
        local_60 = local_70;
        QRectF::QRectF(aQStack_5c,(QRect *)&local_6c);
        QString::toStdString_abi_cxx11_();
        QCoreApplication::translate((char *)aQStack_88,"TrMenu",local_38,0);
        QTextOption::QTextOption(aQStack_4c,0x81);
        QPainter::drawText((QRectF *)this_00,(QString *)aQStack_5c,aQStack_88);
        QTextOption::~QTextOption(aQStack_4c);
        QString::~QString((QString *)aQStack_88);
        std::__cxx11::string::_M_dispose();
        QPainter::restore();
      }
      else {
        pQVar3 = (QPaintDevice *)QAbstractScrollArea::viewport();
        if (pQVar3 != (QPaintDevice *)0x0) {
          pQVar3 = pQVar3 + 8;
        }
        this_00 = aQStack_84;
        QPainter::QPainter(this_00,pQVar3);
        QPainter::save();
        QPixmap::QPixmap((QPixmap *)&local_38,param_1 + 0x18,0);
        QPainter::drawPixmap(this_00,(QRect *)(param_1 + 0x20),(QPixmap *)&local_38);
        QPixmap::~QPixmap((QPixmap *)&local_38);
        QColor::setRgb((int)&local_38,0xff,0xff,0xff);
        QPainter::setPen((QColor *)this_00);
        this = (QFont *)&local_6c;
        QFont::QFont(this);
        QString::QString((QString *)&local_38,"Alibaba PuHuiTi");
        QFont::setFamily((QString *)this);
        QString::~QString((QString *)&local_38);
        QFont::setPixelSize((int)this);
        QFont::setWeight((int)this);
        QPainter::setFont((QFont *)this_00);
        QRectF::QRectF(aQStack_5c,(QRect *)(param_1 + 0x30));
        QString::toStdString_abi_cxx11_();
        QCoreApplication::translate((char *)&local_7c,"TrMenu",local_38,0);
        QTextOption::QTextOption(aQStack_4c,0x84);
        QPainter::drawText((QRectF *)this_00,(QString *)aQStack_5c,(QTextOption *)&local_7c);
        QTextOption::~QTextOption(aQStack_4c);
        QString::~QString((QString *)&local_7c);
        std::__cxx11::string::_M_dispose();
        QPainter::restore();
      }
      QFont::~QFont(this);
      QPainter::~QPainter(this_00);
    }
  }
  return;
}
