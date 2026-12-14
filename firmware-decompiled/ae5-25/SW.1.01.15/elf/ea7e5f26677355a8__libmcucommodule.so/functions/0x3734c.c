// 功能：输入非零时请求弹窗 0x3d「应急骑行中，关机可退出应急骑行模式」。在允许的配置下输入零则请求隐藏。
// 名称：slots_power_limit
// 地址：0x3734c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_power_limit(int) */

void __thiscall DialogControl::slots_power_limit(DialogControl *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x60f;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_power_limit(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x60f);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_power_limit");
  QString::QString(aQStack_44,"===|slots_power_limit: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (param_1 == 0) {
    hideFault(this,0x3d);
  }
  else {
    QString::QString((QString *)&local_3c,&DAT_000694ce);
    // 0x37444 传入提示编号和子项 0，0x694ce 对应「应急骑行中，关机可退出应急骑行模式」。
    showFlault(this,0x3d,0,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
  }
  return;
}
