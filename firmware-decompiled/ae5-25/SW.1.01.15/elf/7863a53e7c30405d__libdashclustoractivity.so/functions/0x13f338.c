// 功能：功能未能确认；可见对 DisplayControl::getInstance、DisplayControl::getBlackLightLv 的调用。
// 名称：GetBlackLight
// 地址：0x13f338
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PropertyDelegate::GetBlackLight() */

int PropertyDelegate::GetBlackLight(void)

{
  int iVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = DisplayControl::getInstance();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = DisplayControl::getBlackLightLv();
    local_24 = 1;
    uStack_20 = 0x98;
    local_1c = "../Menu/MenuSet/SystemSet/../../DataExchagne/PropertyDelegate.h";
    local_18 = "static int PropertyDelegate::GetBlackLight()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)
             QDebug::operator<<(aQStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"GetBlackLight");
    QDebug::operator<<(pQVar3,iVar2);
    QDebug::~QDebug(aQStack_28);
  }
  return iVar2;
}
