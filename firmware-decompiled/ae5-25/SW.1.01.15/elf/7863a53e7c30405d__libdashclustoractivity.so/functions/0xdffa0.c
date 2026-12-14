// 功能：KeyDelegate::keyReleaseEvent(QKeyEvent*)：按键释放事件；取 QKeyEvent 的 key 字段(param_1+0x18)，拼日志 keyprelease:<key>，调用 pre_button_click(this,key) 取预处理结果，若 this[0xbc]==0 则调用 do_button_click(this,key,iVar2) 处理点击。
// 名称：keyReleaseEvent
// 地址：0xdffa0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::keyReleaseEvent(QKeyEvent*) */

void __thiscall KeyDelegate::keyReleaseEvent(KeyDelegate *this,QKeyEvent *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  QString aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar3 = *(int *)(param_1 + 0x18);
  QString::number((int)aQStack_34,iVar3);
  operator+((char *)&local_2c,(QString *)"keyprelease:");
  QString::operator=(aQStack_34,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  local_2c = 1;
  uStack_28 = 0x26;
  local_24 = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
  local_20 = "void KeyDelegate::keyReleaseEvent(QKeyEvent*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"keyReleaseEvent");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x26);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar3);
  QDebug::operator<<(pQVar1,aQStack_34);
  QDebug::~QDebug(aQStack_30);
  iVar2 = pre_button_click(this,iVar3);
  if (this[0xbc] == (KeyDelegate)0x0) {
    do_button_click(this,iVar3,iVar2);
  }
  QString::~QString(aQStack_34);
  return;
}
