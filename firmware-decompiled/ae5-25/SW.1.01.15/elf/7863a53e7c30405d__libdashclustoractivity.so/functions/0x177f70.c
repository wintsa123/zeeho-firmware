// 功能：功能未能确认；可见对 QMessageLogger::debug、QObject::deleteLater 的调用。
// 名称：refreshEasyConnectView
// 地址：0x177f70
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::refreshEasyConnectView(EasyConnectWidget::EasyConnectViewState) */

void __thiscall EasyConnectWidget::refreshEasyConnectView(EasyConnectWidget *this,int param_2)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int **)(this + 0x1c) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(this + 0x1c) + 200))();
    if (iVar1 == param_2) {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = ',';
      local_24[5] = '\x01';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_1c = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
      local_18 =
      "void EasyConnectWidget::refreshEasyConnectView(EasyConnectWidget::EasyConnectViewState)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[EasyConnect]");
      QDebug::operator<<(pQVar2,"next state view is alreay exist.");
      goto LAB_0017808c;
    }
    QObject::deleteLater();
    *(undefined4 *)(this + 0x1c) = 0;
  }
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xe:
    if (*(int *)(this + 0x1c) == 0) {
      return;
    }
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x7d;
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
    local_18 =
    "void EasyConnectWidget::refreshEasyConnectView(EasyConnectWidget::EasyConnectViewState)";
    local_14 = "default";
    QMessageLogger::debug(local_24,"[QT][EasyConnect]exe show() for next %d view\n",param_2);
    QWidget::show();
    return;
  case 5:
    showScreen(this);
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = 'w';
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
    local_18 =
    "void EasyConnectWidget::refreshEasyConnectView(EasyConnectWidget::EasyConnectViewState)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[EasyConnect]");
    QDebug::operator<<(pQVar2,"Show transparent widget for video show\n");
    break;
  default:
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '{';
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
    local_18 =
    "void EasyConnectWidget::refreshEasyConnectView(EasyConnectWidget::EasyConnectViewState)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[EasyConnect]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x17b);
    QDebug::operator<<(pQVar2,"NextView is NULL?\n");
  }
LAB_0017808c:
  QDebug::~QDebug(aQStack_28);
  return;
}
