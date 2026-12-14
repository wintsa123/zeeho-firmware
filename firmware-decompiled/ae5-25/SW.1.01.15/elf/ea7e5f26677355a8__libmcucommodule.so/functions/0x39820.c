// 功能：输入非零时请求弹窗 0x54「请按启动键骑行」。本槽不主动隐藏。
// 名称：slots_oper_rmn_warn
// 地址：0x39820
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_oper_rmn_warn(int) */

void __thiscall DialogControl::slots_oper_rmn_warn(DialogControl *this,int param_1)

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
  uStack_38 = 0x708;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_oper_rmn_warn(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x708);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_oper_rmn_warn");
  QString::QString(aQStack_44,"===|slots_oper_rmn_warn: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (param_1 != 0) {
    QString::QString((QString *)&local_3c,&DAT_0006a145);
    // 0x3991a 传入提示编号和子项 0，0x6a145 对应「请按启动键骑行」。
    showFlault(this,0x54,0,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
  }
  return;
}
