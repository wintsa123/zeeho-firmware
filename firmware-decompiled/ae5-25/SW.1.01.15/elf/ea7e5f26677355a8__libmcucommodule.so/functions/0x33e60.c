// 功能：车型不为 0x1b 且配置 +0x41 位 2 为零时缓存天气预警编号。1 至 49 以该编号为子项、+0x34 为文本请求 0x2a，其他编号只记录日志。
// 名称：slots_weather_warning
// 地址：0x33e60
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_weather_warning(int) */

void __thiscall DialogControl::slots_weather_warning(DialogControl *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)0x1;
  uStack_38 = 0x4bf;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_weather_warning(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4bf);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_weather_warning");
  QString::QString(aQStack_44,"===|slots_weather_warning: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if ((this[0x3f] != (DialogControl)0x1b) && (-1 < (int)((uint)(byte)this[0x41] << 0x1d))) {
    DAT_00099878 = param_1;
    switch(param_1) {
    case 1:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,1,(QString *)&local_3c);
      break;
    case 2:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,2,(QString *)&local_3c);
      break;
    case 3:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,3,(QString *)&local_3c);
      break;
    case 4:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,4,(QString *)&local_3c);
      break;
    case 5:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,5,(QString *)&local_3c);
      break;
    case 6:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,6,(QString *)&local_3c);
      break;
    case 7:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,7,(QString *)&local_3c);
      break;
    case 8:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,8,(QString *)&local_3c);
      break;
    case 9:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,9,(QString *)&local_3c);
      break;
    case 10:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,10,(QString *)&local_3c);
      break;
    case 0xb:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0xb,(QString *)&local_3c);
      break;
    case 0xc:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0xc,(QString *)&local_3c);
      break;
    case 0xd:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0xd,(QString *)&local_3c);
      break;
    case 0xe:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0xe,(QString *)&local_3c);
      break;
    case 0xf:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0xf,(QString *)&local_3c);
      break;
    case 0x10:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x10,(QString *)&local_3c);
      break;
    case 0x11:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x11,(QString *)&local_3c);
      break;
    case 0x12:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x12,(QString *)&local_3c);
      break;
    case 0x13:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x13,(QString *)&local_3c);
      break;
    case 0x14:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x14,(QString *)&local_3c);
      break;
    case 0x15:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x15,(QString *)&local_3c);
      break;
    case 0x16:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x16,(QString *)&local_3c);
      break;
    case 0x17:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x17,(QString *)&local_3c);
      break;
    case 0x18:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x18,(QString *)&local_3c);
      break;
    case 0x19:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x19,(QString *)&local_3c);
      break;
    case 0x1a:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x1a,(QString *)&local_3c);
      break;
    case 0x1b:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x1b,(QString *)&local_3c);
      break;
    case 0x1c:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x1c,(QString *)&local_3c);
      break;
    case 0x1d:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x1d,(QString *)&local_3c);
      break;
    case 0x1e:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x1e,(QString *)&local_3c);
      break;
    case 0x1f:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x1f,(QString *)&local_3c);
      break;
    case 0x20:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x20,(QString *)&local_3c);
      break;
    case 0x21:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x21,(QString *)&local_3c);
      break;
    case 0x22:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x22,(QString *)&local_3c);
      break;
    case 0x23:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x23,(QString *)&local_3c);
      break;
    case 0x24:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x24,(QString *)&local_3c);
      break;
    case 0x25:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x25,(QString *)&local_3c);
      break;
    case 0x26:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x26,(QString *)&local_3c);
      break;
    case 0x27:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x27,(QString *)&local_3c);
      break;
    case 0x28:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x28,(QString *)&local_3c);
      break;
    case 0x29:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x29,(QString *)&local_3c);
      break;
    case 0x2a:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x2a,(QString *)&local_3c);
      break;
    case 0x2b:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x2b,(QString *)&local_3c);
      break;
    case 0x2c:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x2c,(QString *)&local_3c);
      break;
    case 0x2d:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x2d,(QString *)&local_3c);
      break;
    case 0x2e:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x2e,(QString *)&local_3c);
      break;
    case 0x2f:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x2f,(QString *)&local_3c);
      break;
    case 0x30:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x30,(QString *)&local_3c);
      break;
    case 0x31:
      local_3c = *(RefCount **)(this + 0x34);
      QtPrivate::RefCount::ref(local_3c);
      showFlault(this,0x2a,0x31,(QString *)&local_3c);
      break;
    default:
      local_3c = (RefCount *)0x1;
      uStack_38 = 0x4f5;
      local_34 = "dialogmcu/dialogctrl.cpp";
      local_30 = "void DialogControl::slots_weather_warning(int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[Dialogctrl]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_48);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4f5);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_weather_warning");
      QString::QString(aQStack_44,"===|slots_weather_warning: %1");
      QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
      QDebug::operator<<(pQVar1,endl);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QString::~QString(aQStack_48);
      QString::~QString(aQStack_4c);
      QDateTime::~QDateTime(aQStack_50);
      QDebug::~QDebug(aQStack_54);
      return;
    }
    QString::~QString((QString *)&local_3c);
  }
  return;
}
