// 功能：KeyDelegate：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0xe007c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::keyPressEvent(QKeyEvent*) */

void __thiscall KeyDelegate::keyPressEvent(KeyDelegate *this,QKeyEvent *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 local_40;
  undefined4 uStack_3c;
  QString aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar2 = *(int *)(param_1 + 0x18);
  QString::number((int)aQStack_34,iVar2);
  operator+((char *)&local_2c,(QString *)"keypress:");
  QString::operator=(aQStack_34,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  local_2c = 1;
  uStack_28 = 0x34;
  local_24 = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
  local_20 = "void KeyDelegate::keyPressEvent(QKeyEvent*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"keyPressEvent");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x34);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
  QDebug::operator<<(pQVar1,aQStack_34);
  QDebug::~QDebug(aQStack_30);
  switch(iVar2) {
  case 0x1100225:
    GetBootTime((KeyDelegate *)&local_40);
    *(undefined4 *)(this + 0x28) = local_40;
    *(undefined4 *)(this + 0x2c) = uStack_3c;
    app_key_press_fn(this);
    break;
  case 0x1100226:
    GetBootTime((KeyDelegate *)&local_40);
    *(undefined4 *)(this + 0x20) = local_40;
    *(undefined4 *)(this + 0x24) = uStack_3c;
    app_key_press_right(this);
    break;
  case 0x1100227:
    local_2c = 1;
    uStack_28 = 0x39;
    local_24 = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
    local_20 = "void KeyDelegate::keyPressEvent(QKeyEvent*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"keyPressEvent");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x39);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
    QDebug::operator<<(pQVar1,0);
    QDebug::~QDebug(aQStack_30);
    GetBootTime((KeyDelegate *)&local_40);
    *(undefined4 *)(this + 8) = local_40;
    *(undefined4 *)(this + 0xc) = uStack_3c;
    app_key_press_up(this);
    break;
  case 0x110022b:
    GetBootTime((KeyDelegate *)&local_40);
    *(undefined4 *)(this + 0x10) = local_40;
    *(undefined4 *)(this + 0x14) = uStack_3c;
    app_key_press_down(this);
    break;
  case 0x110022e:
    GetBootTime((KeyDelegate *)&local_40);
    *(undefined4 *)(this + 0x18) = local_40;
    *(undefined4 *)(this + 0x1c) = uStack_3c;
    app_key_press_left(this);
    break;
  case 0x1100232:
    local_2c = 1;
    uStack_28 = 0x4e;
    local_24 = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
    local_20 = "void KeyDelegate::keyPressEvent(QKeyEvent*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"keyPressEvent");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4e);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
    QDebug::operator<<(pQVar1,"Key OTA press...");
    goto LAB_000e0286;
  case 0x1100234:
    local_2c = 1;
    uStack_28 = 0x52;
    local_24 = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
    local_20 = "void KeyDelegate::keyPressEvent(QKeyEvent*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"keyPressEvent");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x52);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
    QDebug::operator<<(pQVar1,"Key OTA960 press...");
LAB_000e0286:
    QDebug::~QDebug(aQStack_30);
  }
  QString::~QString(aQStack_34);
  return;
}
