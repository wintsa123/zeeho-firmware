// 功能：功能未能确认；可见对 QTimer::stop、QGraphicsItem::setOpacity 的调用。
// 名称：slots_FestivalEggsfinish
// 地址：0xd5b0c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slots_FestivalEggsfinish() */

void __thiscall platformtheme::slots_FestivalEggsfinish(platformtheme *this)

{
  QDebug *this_00;
  undefined4 uVar1;
  QString *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (this[0x301] == (platformtheme)0x0) {
    QTimer::stop();
    QGraphicsItem::setOpacity(1.0);
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x3b8) + 8));
    local_24 = 0;
    local_20 = 0;
    local_1c = (char *)0x0;
    local_18 = (char *)0x0;
    QGraphicsItem::update((QRectF *)(*(int *)(this + 0x3b8) + 8));
    pQVar2 = *(QString **)(this + 0x1ec);
    QString::QString((QString *)&local_24,"background-color:black;");
    QWidget::setStyleSheet(pQVar2);
    QString::~QString((QString *)&local_24);
    this[0x301] = (platformtheme)0x1;
    if (*(int *)(this + 0x478) < 0) {
      QTimer::start((int)(this + 0x470));
    }
  }
  else {
    uVar1 = MCUCOMModule::GetInstance();
    QString::QString((QString *)&local_24,"exitnotice");
    MCUCOMModule::writeeggplayermsgqueue(uVar1,(QString *)&local_24);
    QString::~QString((QString *)&local_24);
  }
  local_24 = 1;
  local_20 = 0x606;
  local_1c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_18 = "void platformtheme::slots_FestivalEggsfinish()";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"slots_FestivalEggsfinish");
  QDebug::operator<<(this_00,(bool)this[0x301]);
  QDebug::~QDebug(aQStack_28);
  return;
}
