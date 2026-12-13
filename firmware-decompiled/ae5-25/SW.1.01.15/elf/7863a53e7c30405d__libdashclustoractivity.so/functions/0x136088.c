// 功能：功能未能确认；可见对 Api_BtPhone::getBtPhoneState、QTimer::start 的调用。
// 名称：LeftOperator
// 地址：0x136088
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::LeftOperator(OperatorWidget*) */

void DialogConnect::LeftOperator(OperatorWidget *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if ((*(int *)(param_1 + 0x84) != 0) && (iVar1 = Api_BtPhone::getBtPhoneState(), iVar1 - 3U < 3)) {
    QTimer::start(*(int *)(param_1 + 0x88));
    iVar1 = *(int *)(param_1 + 0x8c);
    *(int *)(param_1 + 0x8c) = iVar1 + 1;
    if (1 < iVar1 + 1) {
      local_24 = 1;
      uStack_20 = 0x75;
      local_1c = "../Menu/Dialog/DialogConnect.cpp";
      local_18 = "virtual void DialogConnect::LeftOperator(OperatorWidget*)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_28,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"DialogConnect");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"LeftOperator");
      QDebug::operator<<(pQVar2,0x75);
      QDebug::~QDebug(aQStack_28);
      RejectCall((DialogConnect *)param_1,param_1 + 0x90);
      iVar1 = Menu::GetInstance((QWidget *)0x0);
      FUN_00135a68(iVar1 + 0x88);
      QTimer::stop();
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
  }
  return;
}
