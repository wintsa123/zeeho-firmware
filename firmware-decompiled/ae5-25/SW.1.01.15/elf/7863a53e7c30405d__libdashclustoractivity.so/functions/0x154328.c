// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：InitWidget
// 地址：0x154328
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::InitWidget() */

void __thiscall BtPhone::InitWidget(BtPhone *this)

{
  QDebug *pQVar1;
  QTimer *this_00;
  int *piVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x100;
  local_1c = "../Menu/MenuSet/connection/btphone.cpp";
  local_18 = "void BtPhone::InitWidget()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhone");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"InitWidget");
  QDebug::operator<<(pQVar1,0x100);
  QDebug::~QDebug(aQStack_28);
  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  *(QTimer **)(this + 0xe8) = this_00;
  InitListModel();
  InitListView(this);
  piVar2 = *(int **)(this + 0x9c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x34))(piVar2,0);
  }
  local_24 = 0;
  uStack_20 = 0;
  (**(code **)(*(int *)this + 0x100))(this,(QSharedPointer<OperatorWidget> *)&local_24);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_24);
  return;
}
