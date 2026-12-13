// 功能：OnoffBtn：处理重绘事件。
// 名称：paintEvent
// 地址：0x68f8c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffBtn::paintEvent(QPaintEvent*) */

void OnoffBtn::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  QPainter aQStack_70 [4];
  int local_6c;
  int iStack_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  QPixmap aQStack_40 [28];

  QPainter::QPainter(aQStack_70,(QPaintDevice *)(param_1 + 8));
  local_64 = 0;
  local_60 = 0;
  local_5c = 0xffffffff;
  local_58 = 0xffffffff;
  QPixmap::QPixmap(aQStack_40);
  if (param_1[0x19] == (QPaintEvent)0x0) {
    if (param_1[0x18] == (QPaintEvent)0x0) {
      QString::QString((QString *)&local_54,":/images/02_switch_off.png");
      iVar1 = QPixmap::load(aQStack_40,(QString *)&local_54,0);
      QString::~QString((QString *)&local_54);
      if (iVar1 == 0) {
        local_54 = 1;
        uStack_50 = 0x126;
        local_4c = "src/setupmodel/setuplistview.cpp";
        local_48 = "virtual void OnoffBtn::paintEvent(QPaintEvent*)";
        local_44 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_6c,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupListView]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"load off icon failed");
        QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
        QDebug::~QDebug((QDebug *)&local_6c);
      }
      uVar4 = 2;
      uVar5 = 3;
    }
    else {
      QString::QString((QString *)&local_54,":/images/02_switch_on.png");
      iVar1 = QPixmap::load(aQStack_40,(QString *)&local_54,0);
      QString::~QString((QString *)&local_54);
      if (iVar1 == 0) {
        local_54 = 1;
        uStack_50 = 0x120;
        local_4c = "src/setupmodel/setuplistview.cpp";
        local_48 = "virtual void OnoffBtn::paintEvent(QPaintEvent*)";
        local_44 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_6c,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupListView]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"load on icon failed");
        QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
        QDebug::~QDebug((QDebug *)&local_6c);
      }
      uVar4 = 3;
      uVar5 = 2;
    }
  }
  else {
    QString::QString((QString *)&local_54,":/images/02_switch_off_g.png");
    iVar1 = QPixmap::load(aQStack_40,(QString *)&local_54,0);
    QString::~QString((QString *)&local_54);
    if (iVar1 == 0) {
      local_54 = 1;
      uStack_50 = 0x12d;
      local_4c = "src/setupmodel/setuplistview.cpp";
      local_48 = "virtual void OnoffBtn::paintEvent(QPaintEvent*)";
      local_44 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_6c,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupListView]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"load dis icon failed");
      QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
      QDebug::~QDebug((QDebug *)&local_6c);
    }
    uVar4 = 4;
    uVar5 = 4;
  }
  QPixmap::size();
  iVar1 = *(int *)(param_1 + 0x14);
  local_4c = (char *)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10));
  local_48 = (char *)(*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14));
  iVar1 = (((int)local_4c + 1) - local_6c) / 2;
  iVar3 = (((int)local_48 + 1) - iStack_68) / 2;
  local_54 = 0;
  uStack_50 = 0;
  QPainter::drawPixmap(aQStack_70,(QString *)&local_54,aQStack_40);
  QColor::QColor((QColor *)&local_54,uVar5);
  QPainter::setPen((QColor *)aQStack_70);
  iVar7 = iVar1 + (local_6c >> 1);
  local_5c = iVar7 + -1;
  iVar6 = iStack_68 + iVar3 + -1;
  local_64 = iVar1;
  local_60 = iVar3;
  local_58 = iVar6;
  QMetaObject::tr((char *)&local_54,(char *)&QObject::staticMetaObject,0xb543b);
  QPainter::drawText(aQStack_70,(int)&local_64,(QString *)0x84,(QString *)&local_54);
  QString::~QString((QString *)&local_54);
  QColor::QColor((QColor *)&local_54,uVar4);
  QPainter::setPen((QColor *)aQStack_70);
  local_5c = (local_6c >> 1) + iVar7 + -1;
  local_64 = iVar7;
  local_60 = iVar3;
  local_58 = iVar6;
  QMetaObject::tr((char *)&local_54,(char *)&QObject::staticMetaObject,0xb5169);
  QPainter::drawText(aQStack_70,(int)&local_64,(QString *)0x84,(QString *)&local_54);
  QString::~QString((QString *)&local_54);
  QPixmap::~QPixmap(aQStack_40);
  QPainter::~QPainter(aQStack_70);
  return;
}
