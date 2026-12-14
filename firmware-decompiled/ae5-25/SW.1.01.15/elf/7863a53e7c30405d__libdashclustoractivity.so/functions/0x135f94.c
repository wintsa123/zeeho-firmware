// 功能：DialogConnect::RejectCall：this+0x84 非空且传入地址非空时，打印该 6 字节蓝牙地址的十六进制日志，并调用 Api_BtPhone::api_btphone_RejectCall 拒接来电（实参取 this+0x84 成员）。
// 名称：RejectCall
// 地址：0x135f94
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::RejectCall(_BTAddr*) */

void __thiscall DialogConnect::RejectCall(DialogConnect *this,_BTAddr *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_40 [4];
  QByteArray aQStack_3c [4];
  QByteArray aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((*(int *)(this + 0x84) != 0) && (param_1 != (_BTAddr *)0x0)) {
    local_34 = 1;
    uStack_30 = 0x2f;
    local_2c = "../Menu/Dialog/DialogConnect.h";
    local_28 = "void DialogConnect::RejectCall(BtAddr*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_40,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DialogConnect");
    QByteArray::QByteArray(aQStack_3c,param_1,6);
    QByteArray::toHex();
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RejectCall");
    QDebug::operator<<(pQVar1,0x2f);
    QByteArray::~QByteArray(aQStack_38);
    QByteArray::~QByteArray(aQStack_3c);
    QDebug::~QDebug(aQStack_40);
    Api_BtPhone::api_btphone_RejectCall(*(_BTAddr **)(this + 0x84));
  }
  return;
}
