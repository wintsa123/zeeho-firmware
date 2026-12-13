// 功能：DashTheme01：更新 MusicInfo。
// 名称：updateMusicInfo
// 地址：0x4c528
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateMusicInfo(QString) */

void __thiscall DashTheme01::updateMusicInfo(DashTheme01 *this,QString *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QFontMetrics aQStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x19e;
  local_24 = "clusterview/cluster/DashTheme01.cpp";
  local_20 = "virtual void DashTheme01::updateMusicInfo(QString)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"DashTheme01");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateMusicInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x19e);
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug((QDebug *)&local_30);
  QString::QString((QString *)&local_30,"Alibaba PuHuiTi");
  FUN_0004a980((QFont *)&local_2c,(QDebug *)&local_30,0x18);
  QString::~QString((QString *)&local_30);
  QFontMetrics::QFontMetrics(aQStack_34,(QFont *)&local_2c);
  iVar2 = QFontMetrics::width((QString *)aQStack_34,(int)param_2);
  if (0xd4 < iVar2) {
    QFontMetrics::elidedText((QDebug *)&local_30,aQStack_34,param_2,1,0xd5,0);
    uVar3 = *(undefined4 *)param_2;
    *(undefined4 *)param_2 = local_30;
    local_30 = uVar3;
    QString::~QString((QString *)&local_30);
  }
  QGraphicsTextItem::setPlainText(*(QString **)(this + 0x1fc));
  QFontMetrics::~QFontMetrics(aQStack_34);
  QFont::~QFont((QFont *)&local_2c);
  return;
}
