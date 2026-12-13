// 功能：OnoffBtn：处理重绘事件。
// 名称：paintEvent
// 地址：0xa1f84
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* smartPhone::OnoffBtn::paintEvent(QPaintEvent*) */

void smartPhone::OnoffBtn::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  QPainter aQStack_70 [4];
  undefined4 local_6c;
  undefined4 uStack_68;
  int local_64;
  int iStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  QPixmap aQStack_38 [28];

  QPainter::QPainter(aQStack_70,(QPaintDevice *)(param_1 + 8));
  QPixmap::QPixmap(aQStack_38);
  if (param_1[0x19] == (QPaintEvent)0x0) {
    if (param_1[0x18] == (QPaintEvent)0x0) {
      QString::QString((QString *)&local_4c,":/images/06_off");
      iVar1 = QPixmap::load(aQStack_38,(QString *)&local_4c,0);
      QString::~QString((QString *)&local_4c);
      if (iVar1 != 0) goto LAB_000a20a8;
      local_4c = 1;
      uStack_48 = 0x4a;
      local_44 = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
      local_40 = "virtual void smartPhone::OnoffBtn::paintEvent(QPaintEvent*)";
      local_3c = "default";
      QMessageLogger::debug();
      QDebug::operator<<((QDebug *)&local_5c,"load off icon failed");
    }
    else {
      QString::QString((QString *)&local_4c,":/images/06_on");
      iVar1 = QPixmap::load(aQStack_38,(QString *)&local_4c,0);
      QString::~QString((QString *)&local_4c);
      if (iVar1 != 0) goto LAB_000a20a8;
      local_4c = 1;
      uStack_48 = 0x46;
      local_44 = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
      local_40 = "virtual void smartPhone::OnoffBtn::paintEvent(QPaintEvent*)";
      local_3c = "default";
      QMessageLogger::debug();
      QDebug::operator<<((QDebug *)&local_5c,"load on icon failed");
    }
  }
  else {
    QString::QString((QString *)&local_4c,":/images/06_off_dis");
    iVar1 = QPixmap::load(aQStack_38,(QString *)&local_4c,0);
    QString::~QString((QString *)&local_4c);
    if (iVar1 != 0) goto LAB_000a20a8;
    local_4c = 1;
    uStack_48 = 0x4f;
    local_44 = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
    local_40 = "virtual void smartPhone::OnoffBtn::paintEvent(QPaintEvent*)";
    local_3c = "default";
    QMessageLogger::debug();
    QDebug::operator<<((QDebug *)&local_5c,"load dis icon failed");
  }
  QDebug::~QDebug((QDebug *)&local_5c);
LAB_000a20a8:
  iVar1 = *(int *)(param_1 + 0x14);
  local_64 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iStack_60 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_6c = 0;
  uStack_68 = 0;
  QRectF::QRectF((QRectF *)&local_4c,(QRect *)&local_6c);
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  QPainter::drawPixmap((QRectF *)aQStack_70,(QPixmap *)&local_4c,(QRectF *)aQStack_38);
  QPixmap::~QPixmap(aQStack_38);
  QPainter::~QPainter(aQStack_70);
  return;
}
