// 功能：DialogConnect slot_callprogress 中可见显示控件、启动定时器，间接调用目标待核。
// 名称：slot_callprogress
// 地址：0x1362d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::slot_callprogress() */

void __thiscall DialogConnect::slot_callprogress(DialogConnect *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x140;
  local_1c = "../Menu/Dialog/DialogConnect.cpp";
  local_18 = "void DialogConnect::slot_callprogress()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DialogConnect");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_callprogress");
  QDebug::operator<<(pQVar1,0x140);
  QDebug::~QDebug(aQStack_28);
  iVar2 = Menu::GetInstance((QWidget *)0x0);
  if (*(char *)(iVar2 + 0x82) != '\0') {
    QWidget::show();
    *(undefined4 *)(this + 0x44) = 3;
    QString::operator=((QString *)(this + 0x70),"00:00");
    (**(code **)(*(int *)this + 0x114))(this);
    iVar2 = *(int *)(this + 0x7c);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) < 0)) {
      QTimer::start(iVar2);
    }
  }
  return;
}
