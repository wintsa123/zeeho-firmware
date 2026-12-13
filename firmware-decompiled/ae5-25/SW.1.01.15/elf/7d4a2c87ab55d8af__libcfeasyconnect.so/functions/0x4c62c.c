// 功能：DashTheme01：更新 MusicPlay。
// 名称：updateMusicPlay
// 地址：0x4c62c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateMusicPlay() */

void __thiscall DashTheme01::updateMusicPlay(DashTheme01 *this)

{
  RefCount *pRVar1;
  int iVar2;
  QDebug *pQVar3;
  char *__s;
  QFontMetrics aQStack_40 [4];
  RefCount *local_3c;
  RefCount *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar2 = Api_BtPhone::getInstance();
  local_34 = 1;
  uStack_30 = 0x1a9;
  local_2c = "clusterview/cluster/DashTheme01.cpp";
  local_28 = "virtual void DashTheme01::updateMusicPlay()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"DashTheme01");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"updateMusicPlay");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1a9);
  __s = (char *)(iVar2 + 0x9c);
  strlen(__s);
  QString::fromLocal8Bit_helper((char *)&local_38,(int)__s);
  QDebug::operator<<(pQVar3,(QString *)&local_38);
  QString::~QString((QString *)&local_38);
  QDebug::~QDebug((QDebug *)&local_3c);
  QString::QString((QString *)&local_38,"Alibaba PuHuiTi");
  FUN_0004a980((QFont *)&local_34,(QString *)&local_38,0x18);
  QString::~QString((QString *)&local_38);
  QFontMetrics::QFontMetrics(aQStack_40,(QFont *)&local_34);
  strlen(__s);
  QString::fromLocal8Bit_helper((char *)&local_3c,(int)__s);
  iVar2 = QFontMetrics::width((QString *)aQStack_40,(int)&local_3c);
  if (0xd4 < iVar2) {
    QFontMetrics::elidedText((QString *)&local_38,aQStack_40,(QDebug *)&local_3c,1,0xd5,0);
    pRVar1 = local_3c;
    local_3c = local_38;
    local_38 = pRVar1;
    QString::~QString((QString *)&local_38);
  }
  local_38 = local_3c;
  QtPrivate::RefCount::ref(local_3c);
  ShowMusic(this,(QString *)&local_38);
  QString::~QString((QString *)&local_38);
  QString::~QString((QString *)&local_3c);
  QFontMetrics::~QFontMetrics(aQStack_40);
  QFont::~QFont((QFont *)&local_34);
  return;
}
