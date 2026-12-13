// 功能：platformtheme：设置 FestivalEggsFile。
// 名称：setFestivalEggsFile
// 地址：0xd69fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::setFestivalEggsFile(int) */

int __thiscall platformtheme::setFestivalEggsFile(platformtheme *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  char *pcVar3;
  QString *this_00;
  QString *this_01;
  int local_64;
  undefined4 *local_58;
  undefined4 *puStack_54;
  undefined4 *local_50;
  undefined4 *puStack_4c;
  RefCount *local_48;
  QDebug aQStack_44 [4];
  RefCount *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_58 = &QArrayData::shared_null;
  puStack_54 = &QArrayData::shared_null;
  local_50 = &QArrayData::shared_null;
  puStack_4c = &QArrayData::shared_null;
  local_40 = (RefCount *)0x1;
  uStack_3c = 0x4e9;
  local_38 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_34 = "bool platformtheme::setFestivalEggsFile(int)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"setFestivalEggsFile_m_bikeType:");
  QDebug::operator<<(pQVar1,(uint)(byte)this[0x55e]);
  QDebug::~QDebug(aQStack_44);
  if (((this[0x55e] == (platformtheme)0x0) || (ConfigWord::GetInstance(), param_1 - 0xbU < 2)) ||
     (param_1 == 1)) {
    QString::toStdString_abi_cxx11_();
    QString::sprintf((char *)&puStack_54,"%s/%d.png",local_40,param_1);
    std::__cxx11::string::_M_dispose();
    QString::toStdString_abi_cxx11_();
    QString::sprintf((char *)&puStack_4c,"%s/%d.jpg",local_40,param_1);
    std::__cxx11::string::_M_dispose();
    QString::toStdString_abi_cxx11_();
    QString::sprintf((char *)&local_58,"%s/%d.h264",local_40,param_1);
  }
  else {
    QString::toStdString_abi_cxx11_();
    QString::sprintf((char *)&puStack_54,"%s/%d_long.png",local_40,param_1);
    std::__cxx11::string::_M_dispose();
    QString::toStdString_abi_cxx11_();
    QString::sprintf((char *)&puStack_4c,"%s/%d_long.jpg",local_40,param_1);
    std::__cxx11::string::_M_dispose();
    QString::toStdString_abi_cxx11_();
    QString::sprintf((char *)&local_58,"%s/%d_long.h264",local_40,param_1);
  }
  std::__cxx11::string::_M_dispose();
  QString::toStdString_abi_cxx11_();
  QString::sprintf((char *)&local_50,"%s/%d.mp3",local_40,param_1);
  std::__cxx11::string::_M_dispose();
  QFile::QFile((QFile *)&local_40,(QString *)&local_58);
  local_64 = QFile::exists();
  QFile::~QFile((QFile *)&local_40);
  this_00 = (QString *)(this + 0x5c8);
  if (local_64 == 0) {
    local_40 = (RefCount *)0x1;
    uStack_3c = 0x4f7;
    local_38 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_34 = "bool platformtheme::setFestivalEggsFile(int)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"setFestivalEggsFile_fileErr:");
    QDebug::operator<<(pQVar1,(QString *)&local_58);
    QDebug::~QDebug(aQStack_44);
    QString::operator=(this_00,"");
    goto LAB_000d6c3e;
  }
  QString::operator=(this_00,(QString *)&local_58);
  QFile::QFile((QFile *)&local_40,(QString *)&puStack_54);
  iVar2 = QFile::exists();
  QFile::~QFile((QFile *)&local_40);
  if (iVar2 == 0) {
    QFile::QFile((QFile *)&local_40,(QString *)&puStack_4c);
    iVar2 = QFile::exists();
    QFile::~QFile((QFile *)&local_40);
    if (iVar2 == 0) {
      local_40 = (RefCount *)0x1;
      uStack_3c = 0x500;
      local_38 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_34 = "bool platformtheme::setFestivalEggsFile(int)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"setFestivalEggsFile_picErr:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&puStack_54);
      QDebug::operator<<(pQVar1,(QString *)&puStack_4c);
      QDebug::~QDebug(aQStack_44);
      local_64 = 0;
      goto LAB_000d6c3e;
    }
    iVar2 = *(int *)(this + 0x3b8);
    QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&puStack_4c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
  }
  else {
    iVar2 = *(int *)(this + 0x3b8);
    QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&puStack_54,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
  }
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QFile::QFile((QFile *)&local_40,(QString *)&local_50);
  iVar2 = QFile::exists();
  QFile::~QFile((QFile *)&local_40);
  this_01 = (QString *)(this + 0x5d0);
  if (iVar2 == 0) {
    local_40 = (RefCount *)0x1;
    uStack_3c = 0x50a;
    local_38 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_34 = "bool platformtheme::setFestivalEggsFile(int)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"setFestivalEggsFile_soundErr:");
    QDebug::operator<<(pQVar1,(QString *)&local_50);
    QDebug::~QDebug(aQStack_44);
    QString::operator=(this_01,"");
  }
  else {
    QString::operator=(this_01,(QString *)&local_50);
  }
  this[0x46c] = (platformtheme)((byte)this[0x46c] | 1);
  this[0x484] = (platformtheme)((byte)this[0x484] | 1);
  local_48 = (RefCount *)&QArrayData::shared_null;
  switch(param_1) {
  case 1:
    pcVar3 = &DAT_0018c639;
    break;
  case 2:
    pcVar3 = &DAT_0018c646;
    break;
  case 3:
    pcVar3 = &LAB_0018c652_1;
    break;
  case 4:
    pcVar3 = &DAT_0018c663;
    break;
  case 5:
    pcVar3 = &DAT_0018c673;
    break;
  case 6:
    pcVar3 = &DAT_0018c683;
    break;
  case 7:
    pcVar3 = &DAT_0018c693;
    break;
  case 8:
    pcVar3 = &DAT_0018c6a3;
    break;
  case 9:
    pcVar3 = &DAT_0018c6b3;
    break;
  case 10:
    pcVar3 = &DAT_0018c6c3;
    break;
  case 0xb:
    pcVar3 = &DAT_0018c6d3;
    break;
  case 0xc:
    pcVar3 = &DAT_0018c6e3;
    break;
  case 0xd:
    pcVar3 = "";
    break;
  case 0xe:
    pcVar3 = &DAT_0018c6f3;
    break;
  case 0xf:
    pcVar3 = &DAT_0018c700;
    break;
  case 0x10:
    pcVar3 = &DAT_0018c710;
    break;
  case 0x11:
    pcVar3 = &DAT_0018c710;
    break;
  default:
    goto switchD_000d6d2e_default;
  }
  QString::operator=((QString *)&local_48,pcVar3);
switchD_000d6d2e_default:
  local_40 = local_48;
  QtPrivate::RefCount::ref(local_48);
  sendEggsMessageCenter(this,0x70,(QFile *)&local_40);
  QString::~QString((QString *)&local_40);
  local_40 = (RefCount *)0x1;
  uStack_3c = 0x529;
  local_38 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_34 = "bool platformtheme::setFestivalEggsFile(int)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"setFestivalEggsFile_success:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,this_00);
  QDebug::operator<<(pQVar1,this_01);
  QDebug::~QDebug(aQStack_44);
  QString::~QString((QString *)&local_48);
LAB_000d6c3e:
  QString::~QString((QString *)&puStack_4c);
  QString::~QString((QString *)&local_50);
  QString::~QString((QString *)&puStack_54);
  QString::~QString((QString *)&local_58);
  return local_64;
}
