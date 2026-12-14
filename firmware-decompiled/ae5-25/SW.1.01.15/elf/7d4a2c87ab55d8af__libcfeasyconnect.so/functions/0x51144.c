// 功能：EasyConnectWidget::exitToHome：记录日志后调用 ActivityManager 虚表 +8 的函数，以 "home" 与参数 0 切换到首页。
// 名称：exitToHome
// 地址：0x51144
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::exitToHome() */

void EasyConnectWidget::exitToHome(void)

{
  int *piVar1;
  QDebug *pQVar2;
  code *pcVar3;
  QDebug aQStack_30 [4];
  int *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (int *)0x1;
  uStack_28 = 0xe4;
  local_24 = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_20 = "void EasyConnectWidget::exitToHome()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[easyconnectview_cf]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"exitToHome");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xe4);
  QDebug::operator<<(pQVar2,"run");
  QDebug::~QDebug(aQStack_30);
  spappframework::ActivityManager::self();
  piVar1 = local_2c;
  pcVar3 = *(code **)(*local_2c + 8);
  QString::QString((QString *)aQStack_30,"home");
  (*pcVar3)(piVar1,aQStack_30,0);
  QString::~QString((QString *)aQStack_30);
  QSharedPointer<spappframework::ActivityManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityManager> *)&local_2c);
  return;
}
