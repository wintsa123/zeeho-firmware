// 功能：BaseTheme::SetAutoLight：设置自动背光；先以 yes 调 GetSYSPRO_NAME_AUTOLIGHT 读回当前值，拼出 echo %1 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/enable 并 system 执行；若读回不是 yes 再取 GetBlackLightFromProperty 拼出 echo \"%1 1\" > .../als308/backlight_duty 并 system 执行；否则调 DisplayControl::getInstance→getBlackLightLv 取亮度并打 GetBlackLight 日志。
// 名称：SetAutoLight
// 地址：0xf3e74
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::SetAutoLight() */

void __thiscall BaseTheme::SetAutoLight(BaseTheme *this)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QDebug aQStack_48 [4];
  QDateTime aQStack_44 [4];
  QDebug aQStack_40 [4];
  QDebug aQStack_3c [4];
  char *local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = (char *)0x1;
  uStack_34 = 0x345;
  local_30 = "../../../baseview/basetheme.cpp";
  local_2c = "virtual void BaseTheme::SetAutoLight()";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[BaseTheme]");
  QDebug::QDebug(aQStack_40,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_3c,aQStack_40,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"SetAutoLight");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x345);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|SetAutoLight");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_3c);
  QDateTime::~QDateTime(aQStack_44);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_48);
  QString::QString((QString *)&local_38,"yes");
  GetSYSPRO_NAME_AUTOLIGHT(aQStack_44,this,(QString *)&local_38);
  QString::~QString((QString *)&local_38);
  iVar2 = QString::operator==((QString *)aQStack_44,"yes");
  QString::QString((QString *)&local_38,
                   "echo %1 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/enable");
  QString::arg(aQStack_40,(QString *)&local_38,iVar2,0,10,0x20);
  QString::~QString((QString *)&local_38);
  QString::toStdString_abi_cxx11_();
  system(local_38);
  std::__cxx11::string::_M_dispose();
  if (iVar2 == 0) {
    uVar3 = GetBlackLightFromProperty();
    QString::QString((QString *)&local_38,
                     "echo \"%1 1\" > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/backlight_duty"
                    );
    QString::arg(aQStack_3c,(QString *)&local_38,uVar3,0,10,0x20);
    QString::~QString((QString *)&local_38);
    QString::toStdString_abi_cxx11_();
    system(local_38);
    std::__cxx11::string::_M_dispose();
    QString::~QString((QString *)aQStack_3c);
  }
  else {
    iVar2 = DisplayControl::getInstance();
    if (iVar2 != 0) {
      iVar2 = DisplayControl::getBlackLightLv();
      local_38 = (char *)0x1;
      uStack_34 = 0x10e;
      local_30 = "../../../baseview/basetheme.h";
      local_2c = "int BaseTheme::GetBlackLight()";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"GetBlackLight");
      QDebug::operator<<(pQVar1,iVar2);
      QDebug::~QDebug(aQStack_3c);
    }
  }
  QString::~QString((QString *)aQStack_40);
  QString::~QString((QString *)aQStack_44);
  return;
}
