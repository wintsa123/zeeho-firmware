// 功能：DialogConnect::AcceptCall：this+0x84 非空且地址非空时，打印 6 字节蓝牙地址十六进制日志，调用 Api_BtPhone::api_btphone_AcceptCall 接听来电（实参取 this+0x84 成员）。
// 名称：AcceptCall
// 地址：0x13615c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::AcceptCall(_BTAddr*) */

void __thiscall DialogConnect::AcceptCall(DialogConnect *this,_BTAddr *param_1)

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
    uStack_30 = 0x35;
    local_2c = "../Menu/Dialog/DialogConnect.h";
    local_28 = "void DialogConnect::AcceptCall(BtAddr*)";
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
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"AcceptCall");
    QDebug::operator<<(pQVar1,0x35);
    QByteArray::~QByteArray(aQStack_38);
    QByteArray::~QByteArray(aQStack_3c);
    QDebug::~QDebug(aQStack_40);
    Api_BtPhone::api_btphone_AcceptCall(*(_BTAddr **)(this + 0x84));
  }
  return;
}
