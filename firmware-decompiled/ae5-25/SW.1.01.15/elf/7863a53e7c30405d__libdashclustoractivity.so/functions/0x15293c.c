// 功能：连接蓝牙电话：把目标地址转 hex 打印日志后调用 Api_BtPhone::api_btphone_setconnect 发起连接。
// 名称：ConnectBTPhone
// 地址：0x15293c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::ConnectBTPhone(unsigned char, _BTAddr*) */

void __thiscall BtPhone::ConnectBTPhone(BtPhone *this,uchar param_1,_BTAddr *param_2)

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

  if ((*(int *)(this + 0xc0) != 0) && (param_2 != (_BTAddr *)0x0)) {
    local_34 = 1;
    uStack_30 = 0x2a8;
    local_2c = "../Menu/MenuSet/connection/btphone.cpp";
    local_28 = "void BtPhone::ConnectBTPhone(uint8_t, BtAddr*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_40,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhone");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ConnectBTPhone");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(int)(uint)param_1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"addr");
    QByteArray::QByteArray(aQStack_3c,param_2,6);
    QByteArray::toHex();
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ConnectBTPhone");
    QDebug::operator<<(pQVar1,0x2a8);
    QByteArray::~QByteArray(aQStack_38);
    QByteArray::~QByteArray(aQStack_3c);
    QDebug::~QDebug(aQStack_40);
    Api_BtPhone::api_btphone_setconnect
              ((uchar)*(undefined4 *)(this + 0xc0),(_BTAddr *)(uint)param_1);
  }
  return;
}
