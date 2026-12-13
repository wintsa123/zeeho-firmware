// 功能：功能未能确认；可见对 QMessageLogger::debug、QByteArray::QByteArray 的调用。
// 名称：RemoveBTPhoneBound
// 地址：0x153018
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::RemoveBTPhoneBound(_BTAddr*) */

undefined4 __thiscall BtPhone::RemoveBTPhoneBound(BtPhone *this,_BTAddr *param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_40 [4];
  QByteArray aQStack_3c [4];
  QByteArray aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  uVar2 = 0;
  if (*(int *)(this + 0xc0) != 0) {
    if (param_1 == (_BTAddr *)0x0) {
      uVar2 = 0;
    }
    else {
      local_34 = 1;
      uStack_30 = 0x2af;
      local_2c = "../Menu/MenuSet/connection/btphone.cpp";
      local_28 = "BtModuleResult BtPhone::RemoveBTPhoneBound(BtAddr*)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_40,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhone");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RemoveBTPhoneBound");
      QByteArray::QByteArray(aQStack_3c,param_1,6);
      QByteArray::toHex();
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RemoveBTPhoneBound");
      QDebug::operator<<(pQVar1,0x2af);
      QByteArray::~QByteArray(aQStack_38);
      QByteArray::~QByteArray(aQStack_3c);
      QDebug::~QDebug(aQStack_40);
      uVar2 = Api_BtPhone::app_btRemoveBond(*(_BTAddr **)(this + 0xc0));
    }
  }
  return uVar2;
}
