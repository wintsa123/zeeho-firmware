// 功能：进入 Wi-Fi 连接页槽：界面可见时调用 NewSkipConnectionView 创建并切换 Wi-Fi 连接视图，记录状态日志。
// 名称：slots_enterWificonnect
// 地址：0x150044
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::slots_enterWificonnect(int) */

void __thiscall Connection::slots_enterWificonnect(Connection *this,int param_1)

{
  char *pcVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x191;
  local_24 = "../Menu/MenuSet/connection/connection.cpp";
  local_20 = "void Connection::slots_enterWificonnect(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Connection");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_enterWificonnect");
  iVar3 = QWidget::isVisible((QWidget *)this);
  if (iVar3 == 0) {
    pcVar1 = "setStaState false";
  }
  else {
    pcVar1 = "setStaState true";
  }
  QTextStream::operator<<(*(QTextStream **)pQVar2,pcVar1 + 0xc);
  pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_enterWificonnect");
  QDebug::operator<<(pQVar2,0x191);
  QDebug::~QDebug(aQStack_30);
  iVar3 = QWidget::isVisible((QWidget *)this);
  if ((iVar3 != 0) && (param_1 != 0)) {
    NewSkipConnectionView(this,2);
  }
  return;
}
