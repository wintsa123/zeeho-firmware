// 功能：功能未能确认；可见对 DisplayControl::getInstance、QMessageLogger::debug 的调用。
// 名称：SetBlackLight
// 地址：0x140530
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PropertyDelegate::SetBlackLight(int) */

void PropertyDelegate::SetBlackLight(int param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = DisplayControl::getInstance();
  if (iVar1 != 0) {
    local_24 = 1;
    uStack_20 = 0x81;
    local_1c = "../Menu/MenuSet/SystemSet/../../DataExchagne/PropertyDelegate.h";
    local_18 = "static void PropertyDelegate::SetBlackLight(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"SetBlackLight");
    QDebug::operator<<(pQVar2,param_1);
    QDebug::~QDebug(aQStack_28);
    DisplayControl::setBlackLightLv(iVar1);
  }
  return;
}
